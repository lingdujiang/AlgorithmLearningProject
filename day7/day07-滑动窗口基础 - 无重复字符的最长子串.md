# Day 7 - 滑动窗口基础：无重复字符的最长子串

**学习目标：** 掌握滑动窗口核心思想  
**预计时间：** 1.5-2 小时  
**今日刷题：** 1 道简单 + 2 道中等

---

## 一、滑动窗口核心思想

```
滑动窗口 = 双指针 + 哈希表

left →              ← right
[  窗口区域  ]

1. right 右移：扩大窗口，加入元素
2. 满足条件时：left 右移，缩小窗口
3. 更新答案
```

---

## 二、今日必刷题

### 题目 1：长度最小的子数组（LeetCode 209）⭐⭐

**题目：** 给定一个含有 n 个正整数的数组和一个正整数 target，找出该数组中满足其和 ≥ target 的长度最小的连续子数组。

**示例：**
```
输入：target = 7, nums = [2, 3, 1, 2, 4, 3]
输出：2（子数组 [4, 3]）
```

**代码模板：**

```cpp
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0, sum = 0;
        int minLen = INT_MAX;
        
        for (int right = 0; right < nums.size(); right++) {
            sum += nums[right];  // 扩大窗口
            
            while (sum >= target) {  // 满足条件，缩小窗口
                minLen = min(minLen, right - left + 1);
                sum -= nums[left];
                left++;
            }
        }
        
        return minLen == INT_MAX ? 0 : minLen;
    }
};
```

---

### 题目 2：无重复字符的最长子串（LeetCode 3）⭐⭐⭐

**题目：** 给定一个字符串，请你找出其中不含有重复字符的最长子串的长度。

**示例：**
```
输入："abcabcbb"
输出：3（"abc"）

输入："bbbbb"
输出：1（"b"）
```

**代码模板：**

```cpp
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int left = 0, maxLen = 0;
        
        for (int right = 0; right < s.size(); right++) {
            // 有重复，缩小窗口
            while (window.count(s[right])) {
                window.erase(s[left]);
                left++;
            }
            
            window.insert(s[right]);  // 加入窗口
            maxLen = max(maxLen, right - left + 1);
        }
        
        return maxLen;
    }
};
```

---

### 题目 3：至多包含两个不同字符的最长子串（LeetCode 159）⭐⭐⭐

**代码模板：**

```cpp
class Solution {
public:
    int lengthOfLongestSubstringTwoDistinct(string s) {
        unordered_map<char, int> window;
        int left = 0, maxLen = 0;
        
        for (int right = 0; right < s.size(); right++) {
            window[s[right]]++;
            
            while (window.size() > 2) {
                window[s[left]]--;
                if (window[s[left]] == 0) {
                    window.erase(s[left]);
                }
                left++;
            }
            
            maxLen = max(maxLen, right - left + 1);
        }
        
        return maxLen;
    }
};
```

---

## 三、滑动窗口模板

```cpp
unordered_map<char, int> window;
int left = 0, result = 0;

for (int right = 0; right < s.size(); right++) {
    // 1. 扩大窗口
    window[s[right]]++;
    
    // 2. 不满足条件时，缩小窗口
    while (不满足条件) {
        window[s[left]]--;
        if (window[s[left]] == 0) window.erase(s[left]);
        left++;
    }
    
    // 3. 更新结果
    result = max(result, right - left + 1);
}

return result;
```

---

## 四、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 长度最小的子数组 | ⬜ | | |
| 无重复字符的最长子串 | ⬜ | | |
| 至多两个不同字符 | ⬜ | | |

---

> 💡 **提示：** 滑动窗口是面试超级高频考点，必须熟练！
