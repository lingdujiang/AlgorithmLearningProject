# Day 5 - 双指针进阶：有序数组的平方与回文串

**学习目标：** 掌握双指针进阶应用  
**预计时间：** 1-1.5 小时  
**今日刷题：** 2 道简单 + 1 道中等

---

## 一、今日必刷题

### 题目 1：有序数组的平方（LeetCode 977）⭐⭐

**题目：** 给定按非递减顺序排序的整数数组，返回每个数字的平方组成的新数组，要求也按非递减顺序排序。

**示例：**
```
输入：nums = [-4, -1, 0, 3, 10]
输出：[0, 1, 9, 16, 100]
```

**代码模板（双指针）：**

```cpp
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n);
        int left = 0, right = n - 1;
        int pos = n - 1;  // 从后往前填
        
        while (left <= right) {
            int leftSq = nums[left] * nums[left];
            int rightSq = nums[right] * nums[right];
            
            if (leftSq > rightSq) {
                result[pos--] = leftSq;
                left++;
            } else {
                result[pos--] = rightSq;
                right--;
            }
        }
        
        return result;
    }
};
```

**复杂度：** O(n)

---

### 题目 2：验证回文串（LeetCode 125）⭐⭐

**题目：** 验证字符串是否是回文串，只考虑字母数字字符，忽略大小写。

**示例：**
```
输入："A man, a plan, a canal: Panama"
输出：true

输入："race a car"
输出：false
```

**代码模板：**

```cpp
class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;
        
        while (left < right) {
            // 跳过非字母数字
            while (left < right && !isalnum(s[left])) left++;
            while (left < right && !isalnum(s[right])) right--;
            
            // 比较（转小写）
            if (tolower(s[left]) != tolower(s[right])) {
                return false;
            }
            
            left++;
            right--;
        }
        
        return true;
    }
};
```

---

### 题目 3：最长回文串（LeetCode 409）⭐⭐

**题目：** 给定一个包含大写字母和小写字母的字符串，找到通过这些字母构造成的最长的回文串。

**示例：**
```
输入："abccccdd"
输出：7（如 "dccaccd"）
```

**代码模板：**

```cpp
class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> count;
        
        for (char c : s) {
            count[c]++;
        }
        
        int length = 0;
        bool hasOdd = false;
        
        for (auto& pair : count) {
            if (pair.second % 2 == 0) {
                length += pair.second;
            } else {
                length += pair.second - 1;
                hasOdd = true;
            }
        }
        
        return hasOdd ? length + 1 : length;
    }
};
```

---

## 二、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 有序数组的平方 | ⬜ | | |
| 验证回文串 | ⬜ | | |
| 最长回文串 | ⬜ | | |

**总用时：** ______ 分钟

---

> 💡 **提示：** 明天继续双指针，学习盛水容器和接雨水！
