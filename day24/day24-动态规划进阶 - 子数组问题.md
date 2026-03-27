# Day 24 - 动态规划进阶：子数组问题

**学习目标：** 掌握子数组 DP 问题  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：最大子数组和（LeetCode 53）⭐⭐⭐

**题目：** 给你一个整数数组 nums，请你找出一个具有最大和的连续子数组（至少包含一个数字），并返回其最大和。

**示例：**
```
输入：[-2, 1, -3, 4, -1, 2, 1, -5, 4]
输出：6（子数组 [4, -1, 2, 1]）
```

**代码模板（Kadane 算法）：**

```cpp
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = nums[0];
        int currentSum = nums[0];
        
        for (int i = 1; i < nums.size(); i++) {
            // 要么延续前面的，要么从当前重新开始
            currentSum = max(nums[i], currentSum + nums[i]);
            maxSum = max(maxSum, currentSum);
        }
        
        return maxSum;
    }
};
```

**DP 解法：**

```cpp
int maxSubArray(vector<int>& nums) {
    vector<int> dp(nums.size());
    dp[0] = nums[0];
    int maxSum = dp[0];
    
    for (int i = 1; i < nums.size(); i++) {
        dp[i] = max(nums[i], dp[i - 1] + nums[i]);
        maxSum = max(maxSum, dp[i]);
    }
    
    return maxSum;
}
```

---

### 题目 2：乘积最大子数组（LeetCode 152）⭐⭐⭐

**代码模板：**

```cpp
int maxProduct(vector<int>& nums) {
    int maxProd = nums[0], minProd = nums[0], result = nums[0];
    
    for (int i = 1; i < nums.size(); i++) {
        int temp = maxProd;
        maxProd = max({nums[i], maxProd * nums[i], minProd * nums[i]});
        minProd = min({nums[i], temp * nums[i], minProd * nums[i]});
        result = max(result, maxProd);
    }
    
    return result;
}
```

---

### 题目 3：环形子数组的最大和（LeetCode 918）⭐⭐⭐

**代码模板：**

```cpp
int maxSubarraySumCircular(vector<int>& nums) {
    int maxSum = nums[0], minSum = nums[0];
    int currentMax = nums[0], currentMin = nums[0];
    int totalSum = nums[0];
    
    for (int i = 1; i < nums.size(); i++) {
        currentMax = max(nums[i], currentMax + nums[i]);
        maxSum = max(maxSum, currentMax);
        
        currentMin = min(nums[i], currentMin + nums[i]);
        minSum = min(minSum, currentMin);
        
        totalSum += nums[i];
    }
    
    // 如果 maxSum < 0，说明所有数都是负数
    return maxSum < 0 ? maxSum : max(maxSum, totalSum - minSum);
}
```

---

## 二、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 最大子数组和 | ⬜ | |
| 乘积最大子数组 | ⬜ | |
| 环形子数组 | ⬜ | |

---

> 💡 **提示：** 最大子数组和 = Kadane 算法，必须熟练！
