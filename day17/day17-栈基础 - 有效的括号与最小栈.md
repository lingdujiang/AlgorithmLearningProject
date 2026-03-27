# Day 17 - 栈基础：有效的括号与最小栈

**学习目标：** 掌握栈基础操作  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：有效的括号（LeetCode 20）⭐⭐

**代码模板：**

```cpp
class Solution {
public:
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
};
```

---

### 题目 2：最小栈（LeetCode 155）⭐⭐

**代码模板：**

```cpp
class MinStack {
    stack<int> st;
    stack<int> minSt;
    
public:
    void push(int val) {
        st.push(val);
        if (minSt.empty() || val <= minSt.top()) {
            minSt.push(val);
        }
    }
    
    void pop() {
        if (st.top() == minSt.top()) minSt.pop();
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minSt.top();
    }
};
```

---

### 题目 3：每日温度（LeetCode 739）⭐⭐⭐

**代码模板（单调栈）：**

```cpp
vector<int> dailyTemperatures(vector<int>& temps) {
    vector<int> result(temps.size(), 0);
    stack<int> st;  // 存下标
    
    for (int i = 0; i < temps.size(); i++) {
        while (!st.empty() && temps[i] > temps[st.top()]) {
            int idx = st.top();
            st.pop();
            result[idx] = i - idx;
        }
        st.push(i);
    }
    
    return result;
}
```

---

## 二、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 有效的括号 | ⬜ | |
| 最小栈 | ⬜ | |
| 每日温度 | ⬜ | |

---

> 💡 **提示：** 括号问题用栈，Next Greater 用单调栈！
