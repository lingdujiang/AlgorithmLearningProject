# Day 9 - 滑动窗口综合复习

**学习目标：** 滑动窗口模块收官  
**预计时间：** 1-1.5 小时  
**今日刷题：** 复习 + 补充练习

---

## 一、滑动窗口题型总结

| 题型 | 典型题目 | 核心思路 |
|------|----------|----------|
| 无重复 | 无重复字符的最长子串 | HashSet 检查重复 |
| 覆盖 | 最小覆盖子串 | need/window 计数器 |
| 异位词 | 找到所有字母异位词 | 固定窗口大小 |
| 和大于 target | 长度最小的子数组 | 累加和 |

---

## 二、核心模板默写

### 模板 1：无重复字符

```cpp
int lengthOfLongestSubstring(string s) {
    unordered_set<char> window;
    int left = 0, maxLen = 0;
    for (int right = 0; right < s.size(); right++) {
        while (window.count(s[right])) {
            window.erase(s[left++]);
        }
        window.insert(s[right]);
        maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
}
```

### 模板 2：最小覆盖子串

```cpp
string minWindow(string s, string t) {
    unordered_map<char, int> need, window;
    for (char c : t) need[c]++;
    int left = 0, right = 0, valid = 0;
    int start = 0, minLen = INT_MAX;
    while (right < s.size()) {
        char c = s[right++];
        if (need.count(c)) {
            window[c]++;
            if (window[c] == need[c]) valid++;
        }
        while (valid == need.size()) {
            if (right - left < minLen) {
                start = left;
                minLen = right - left;
            }
            char d = s[left++];
            if (need.count(d)) {
                if (window[d] == need[d]) valid--;
                window[d]--;
            }
        }
    }
    return minLen == INT_MAX ? "" : s.substr(start, minLen);
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 模板默写 | ⬜ | |
| 补充练习 | ⬜ | |

---

> 🎉 **恭喜！滑动窗口模块 3 天学完！**  
> 明天进入**链表模块**！
