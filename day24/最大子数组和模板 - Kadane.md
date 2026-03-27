# 最大子数组和模板 - Kadane 算法

## 标准模板

```cpp
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = nums[0];
        int currentSum = nums[0];
        
        for (int i = 1; i < nums.size(); i++) {
            currentSum = max(nums[i], currentSum + nums[i]);
            maxSum = max(maxSum, currentSum);
        }
        
        return maxSum;
    }
};
```

## 核心思想
**要么延续前面的，要么从当前重新开始**

## 状态转移
**dp[i] = max(nums[i], dp[i-1] + nums[i])**
