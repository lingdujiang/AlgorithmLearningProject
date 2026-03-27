# Day 25 - 动态规划综合：零钱兑换

**学习目标：** 掌握背包类 DP 问题  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：零钱兑换（LeetCode 322）⭐⭐⭐

**题目：** 给定不同面额的硬币 coins 和一个总金额 amount，计算可以凑成总金额所需的最少硬币个数。

**代码模板：**

```cpp
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, amount + 1);
        dp[0] = 0;
        
        for (int i = 1; i <= amount; i++) {
            for (int coin : coins) {
                if (i >= coin) {
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }
        
        return dp[amount] > amount ? -1 : dp[amount];
    }
};
```

---

### 题目 2：完全平方数（LeetCode 279）⭐⭐⭐

**题目：** 给定正整数 n，找到若干个完全平方数（比如 1, 4, 9, 16, ...）使得它们的和等于 n。

**代码模板：**

```cpp
int numSquares(int n) {
    vector<int> dp(n + 1, n);
    dp[0] = 0;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j * j <= i; j++) {
            dp[i] = min(dp[i], dp[i - j * j] + 1);
        }
    }
    
    return dp[n];
}
```

---

### 题目 3：零钱兑换 II（LeetCode 518）⭐⭐

**题目：** 计算可以凑成总金额的硬币组合数。

**代码模板：**

```cpp
int change(int amount, vector<int>& coins) {
    vector<int> dp(amount + 1, 0);
    dp[0] = 1;
    
    for (int coin : coins) {
        for (int i = coin; i <= amount; i++) {
            dp[i] += dp[i - coin];
        }
    }
    
    return dp[amount];
}
```

---

## 二、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 零钱兑换 | ⬜ | |
| 完全平方数 | ⬜ | |
| 零钱兑换 II | ⬜ | |

---

> 💡 **提示：** 背包问题 = 外层物品，内层容量！
