# Day 23 - 动态规划基础：爬楼梯

**学习目标：** 掌握 DP 核心思想  
**预计时间：** 1.5-2 小时  

---

## 一、动态规划五步法

1. **定义 dp 数组**：dp[i] 表示什么
2. **状态转移方程**：dp[i] = ?
3. **初始化**：dp[0], dp[1] = ?
4. **遍历顺序**：从前到后还是从后到前
5. **返回结果**：dp[n] 还是其他

---

## 二、今日必刷题

### 题目 1：爬楼梯（LeetCode 70）⭐⭐

**题目：** 假设你正在爬楼梯。需要 n 阶你才能到达楼顶。每次你可以爬 1 或 2 个台阶。有多少种不同的方法？

**代码模板：**

```cpp
class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) return n;
        
        vector<int> dp(n + 1);
        dp[1] = 1;
        dp[2] = 2;
        
        for (int i = 3; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];  // 状态转移
        }
        
        return dp[n];
    }
};
```

**优化空间（滚动数组）：**

```cpp
int climbStairs(int n) {
    if (n <= 2) return n;
    
    int prev2 = 1, prev1 = 2;
    for (int i = 3; i <= n; i++) {
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    
    return prev1;
}
```

---

### 题目 2：打家劫舍（LeetCode 198）⭐⭐

**题目：** 你是一个专业的小偷，计划偷窃沿街的房屋。每间房内都藏有一定的现金，但是相邻的房屋装有相互连通的防盗系统，如果两间相邻的房屋在同一晚上被闯入，系统会自动报警。

**代码模板：**

```cpp
class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.empty()) return 0;
        if (nums.size() == 1) return nums[0];
        
        vector<int> dp(nums.size());
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        
        for (int i = 2; i < nums.size(); i++) {
            dp[i] = max(dp[i - 1], dp[i - 2] + nums[i]);
        }
        
        return dp.back();
    }
};
```

---

### 题目 3：最小花费爬楼梯（LeetCode 746）⭐⭐

**代码模板：**

```cpp
int minCostClimbingStairs(vector<int>& cost) {
    int n = cost.size();
    vector<int> dp(n + 1);
    
    dp[0] = 0;
    dp[1] = 0;
    
    for (int i = 2; i <= n; i++) {
        dp[i] = min(dp[i - 1] + cost[i - 1],
                    dp[i - 2] + cost[i - 2]);
    }
    
    return dp[n];
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 爬楼梯 | ⬜ | |
| 打家劫舍 | ⬜ | |
| 最小花费爬楼梯 | ⬜ | |

---

> 💡 **提示：** DP 题先写暴力递归，再加记忆化！
