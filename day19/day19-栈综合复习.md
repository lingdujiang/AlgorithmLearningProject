# Day 19 - 栈综合复习

**学习目标：** 栈模块收官  
**预计时间：** 1-1.5 小时  

---

## 一、栈题型总结

| 题型 | 典型题目 | 核心思路 |
|------|----------|----------|
| 括号匹配 | 有效的括号 | 栈 + 配对检查 |
| 最小栈 | 最小栈 | 辅助栈 |
| Next Greater | 每日温度 | 单调递减栈 |
| 接雨水 | 接雨水 | 单调栈求面积 |

---

## 二、核心模板默写

### 有效的括号
```cpp
bool isValid(string s) {
    stack<char> st;
    for (char c : s) {
        if (c == '(') st.push(')');
        else if (c == '[') st.push(']');
        else if (c == '{') st.push('}');
        else if (st.empty() || st.top() != c) return false;
        else st.pop();
    }
    return st.empty();
}
```

### 单调栈（Next Greater）
```cpp
vector<int> nextGreaterElement(vector<int>& nums) {
    vector<int> result(nums.size(), -1);
    stack<int> st;
    for (int i = 0; i < nums.size(); i++) {
        while (!st.empty() && nums[i] > nums[st.top()]) {
            result[st.top()] = nums[i];
            st.pop();
        }
        st.push(i);
    }
    return result;
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 模板默写 | ⬜ | |

---

> 🎉 **恭喜！栈模块 3 天学完！**  
> 明天进入**DFS/BFS 模块**！
