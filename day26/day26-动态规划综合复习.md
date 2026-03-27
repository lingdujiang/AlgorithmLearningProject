# Day 26 - 动态规划综合复习

**学习目标：** DP 模块收官  
**预计时间：** 1-1.5 小时  

---

## 一、DP 题型总结

| 题型 | 典型题目 | 状态转移 |
|------|----------|----------|
| 基础 | 爬楼梯 | dp[i] = dp[i-1] + dp[i-2] |
| 打家劫舍 | 打家劫舍 | dp[i] = max(dp[i-1], dp[i-2]+nums[i]) |
| 子数组 | 最大子数组和 | dp[i] = max(nums[i], dp[i-1]+nums[i]) |
| 背包 | 零钱兑换 | dp[i] = min(dp[i], dp[i-coin]+1) |

---

## 二、核心模板默写

### 爬楼梯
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

### 最大子数组和
```cpp
int maxSubArray(vector<int>& nums) {
    int maxSum = nums[0], currentSum = nums[0];
    for (int i = 1; i < nums.size(); i++) {
        currentSum = max(nums[i], currentSum + nums[i]);
        maxSum = max(maxSum, currentSum);
    }
    return maxSum;
}
```

### 零钱兑换
```cpp
int coinChange(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, amount + 1);
    dp[0] = 0;
    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (i >= coin) dp[i] = min(dp[i], dp[i - coin] + 1);
        }
    }
    return dp[amount] > amount ? -1 : dp[amount];
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 模板默写 | ⬜ | |

---

> 🎉 **恭喜！动态规划模块 4 天学完！**  
> 最后 4 天总复习 + 刷热题 100 剩余题目！
