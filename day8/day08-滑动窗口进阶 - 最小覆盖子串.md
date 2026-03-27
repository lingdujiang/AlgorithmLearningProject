# Day 8 - 滑动窗口进阶：最小覆盖子串

**学习目标：** 掌握滑动窗口难题  
**预计时间：** 1.5-2 小时  
**今日刷题：** 2 道中等 + 1 道困难

---

## 一、今日必刷题

### 题目 1：找到字符串中所有字母异位词（LeetCode 438）⭐⭐⭐⭐

**题目：** 给定两个字符串 s 和 p，找到 s 中所有 p 的异位词的子串，返回这些子串的起始索引。

**示例：**
```
输入：s = "cbaebabacd", p = "abc"
输出：[0, 6]
解释：起始索引 0 处是 "cba"，索引 6 处是 "bac"
```

**代码模板：**

```cpp
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> result;
        unordered_map<char, int> need, window;
        
        for (char c : p) need[c]++;
        
        int left = 0, right = 0, valid = 0;
        
        while (right < s.size()) {
            char c = s[right];
            right++;
            
            if (need.count(c)) {
                window[c]++;
                if (window[c] == need[c]) valid++;
            }
            
            // 当窗口大小等于 p 的长度时
            while (right - left >= p.size()) {
                if (valid == need.size()) {
                    result.push_back(left);
                }
                
                char d = s[left];
                left++;
                
                if (need.count(d)) {
                    if (window[d] == need[d]) valid--;
                    window[d]--;
                }
            }
        }
        
        return result;
    }
};
```

---

### 题目 2：最小覆盖子串（LeetCode 76）⭐⭐⭐⭐⭐

**题目：** 给定一个字符串 s、一个字符串 t。返回 s 中涵盖 t 所有字符的最小子串。

**示例：**
```
输入：s = "ADOBECODEBANC", t = "ABC"
输出："BANC"
```

**代码模板：**

```cpp
class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need, window;
        for (char c : t) need[c]++;
        
        int left = 0, right = 0, valid = 0;
        int start = 0, minLen = INT_MAX;
        
        while (right < s.size()) {
            char c = s[right];
            right++;
            
            if (need.count(c)) {
                window[c]++;
                if (window[c] == need[c]) valid++;
            }
            
            // 当窗口满足条件时，缩小窗口
            while (valid == need.size()) {
                if (right - left < minLen) {
                    start = left;
                    minLen = right - left;
                }
                
                char d = s[left];
                left++;
                
                if (need.count(d)) {
                    if (window[d] == need[d]) valid--;
                    window[d]--;
                }
            }
        }
        
        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};
```

---

## 二、滑动窗口通用模板

```cpp
unordered_map<char, int> need, window;
for (char c : t) need[c]++;

int left = 0, right = 0, valid = 0;

while (right < s.size()) {
    char c = s[right];
    right++;
    
    // 扩大窗口
    if (need.count(c)) {
        window[c]++;
        if (window[c] == need[c]) valid++;
    }
    
    // 缩小窗口
    while (valid == need.size()) {
        // 更新结果
        // ...
        
        char d = s[left];
        left++;
        
        if (need.count(d)) {
            if (window[d] == need[d]) valid--;
            window[d]--;
        }
    }
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 字母异位词 | ⬜ | | |
| 最小覆盖子串 | ⬜ | | |

---

> 💡 **提示：** 最小覆盖子串是滑动窗口天花板题目，必须掌握！
