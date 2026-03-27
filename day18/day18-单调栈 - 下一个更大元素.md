# Day 18 - 单调栈：下一个更大元素

**学习目标：** 掌握单调栈核心应用  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：下一个更大元素 I（LeetCode 496）⭐⭐

**代码模板：**

```cpp
vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    unordered_map<int, int> nextGreater;
    stack<int> st;
    
    for (int num : nums2) {
        while (!st.empty() && num > st.top()) {
            nextGreater[st.top()] = num;
            st.pop();
        }
        st.push(num);
    }
    
    vector<int> result;
    for (int num : nums1) {
        result.push_back(nextGreater.count(num) ? nextGreater[num] : -1);
    }
    
    return result;
}
```

---

### 题目 2：每日温度（LeetCode 739）⭐⭐⭐

```cpp
vector<int> dailyTemperatures(vector<int>& temps) {
    vector<int> result(temps.size(), 0);
    stack<int> st;
    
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

### 题目 3：接雨水（LeetCode 42）⭐⭐⭐⭐

**代码模板（单调栈）：**

```cpp
int trap(vector<int>& height) {
    int water = 0;
    stack<int> st;
    
    for (int i = 0; i < height.size(); i++) {
        while (!st.empty() && height[i] > height[st.top()]) {
            int bottom = st.top();
            st.pop();
            
            if (st.empty()) break;
            
            int h = min(height[i], height[st.top()]) - height[bottom];
            int w = i - st.top() - 1;
            water += h * w;
        }
        st.push(i);
    }
    
    return water;
}
```

---

## 二、单调栈模板

```cpp
// 找下一个更大元素
stack<int> st;
for (int i = 0; i < nums.size(); i++) {
    while (!st.empty() && nums[i] > nums[st.top()]) {
        // st.top() 的下一个更大元素是 nums[i]
        st.pop();
    }
    st.push(i);
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 下一个更大元素 | ⬜ | |
| 每日温度 | ⬜ | |
| 接雨水 | ⬜ | |

---

> 💡 **提示：** 单调栈 = 找下一个更大/更小元素！
