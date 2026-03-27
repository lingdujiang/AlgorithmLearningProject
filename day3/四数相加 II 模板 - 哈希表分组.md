# 四数相加 II 模板 - 哈希表分组

## 标准模板（直接背）

```cpp
class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, 
                     vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int, int> sumCount;  // 和 → 出现次数
        
        // 统计 nums1 + nums2 的所有可能和
        for (int a : nums1) {
            for (int b : nums2) {
                sumCount[a + b]++;
            }
        }
        
        int count = 0;
        // 查找 nums3 + nums4 的 complement
        for (int c : nums3) {
            for (int d : nums4) {
                int target = -(c + d);
                if (sumCount.count(target)) {
                    count += sumCount[target];
                }
            }
        }
        
        return count;
    }
};
```

**复杂度：**
- **时间：** O(n²) - 两个嵌套循环
- **空间：** O(n²) - 哈希表存储所有可能的和

---

## 模板解析

### 核心思路
```
暴力法：O(n⁴) - 四层循环 → 超时 ❌

优化：分组 + 哈希表 O(n²) - 通过 ✅
1. 把 4 个数组分成两组：(nums1, nums2) 和 (nums3, nums4)
2. 统计第一组所有可能的和，存入哈希表
3. 遍历第二组，查找 complement = -(c + d)
4. 累加匹配的次数
```

### 为什么这样优化？
- **a + b + c + d = 0** → **a + b = -(c + d)**
- 先计算所有 a + b 的和，存入哈希表
- 再计算 c + d，查找是否有对应的 -(c + d)
- 从 O(n⁴) 降到 O(n²)

---

## 默写版

```cpp
class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, 
                     vector<int>& nums3, vector<int>& nums4) {
        // 1. 创建哈希表：和 → 出现次数
        unordered_map<int, int> sumCount;
        
        // 2. 统计 nums1 + nums2
        for (int a : nums1) {
            for (int b : nums2) {
                sumCount[a + b]++;
            }
        }
        
        // 3. 遍历 nums3 + nums4，查找 complement
        int count = 0;
        for (int c : nums3) {
            for (int d : nums4) {
                int target = -(c + d);
                if (sumCount.count(target)) {
                    count += sumCount[target];
                }
            }
        }
        
        // 4. 返回总数
        return count;
    }
};
```

---

## 记忆口诀

> **一分组，二统计，三查找，四累加**

1. **分组**：(nums1, nums2) 和 (nums3, nums4)
2. **统计**：`for (int a : nums1) for (int b : nums2) sumCount[a + b]++`
3. **查找**：`int target = -(c + d)`，`if (sumCount.count(target))`
4. **累加**：`count += sumCount[target]`

---

## 测试用例

```cpp
// 测试 1：基本用例
vector<int> nums1 = {1, 2};
vector<int> nums2 = {-2, -1};
vector<int> nums3 = {-1, 2};
vector<int> nums4 = {0, 2};
// 预期输出：2
// 解释：
// (0, 0, 0, 1) → 1 + (-2) + (-1) + 2 = 0
// (1, 1, 0, 0) → 2 + (-1) + (-1) + 0 = 0

// 测试 2：全零
vector<int> nums5 = {0};
vector<int> nums6 = {0};
vector<int> nums7 = {0};
vector<int> nums8 = {0};
// 预期输出：1

// 测试 3：无解
vector<int> nums9 = {1, 2, 3};
vector<int> nums10 = {4, 5, 6};
vector<int> nums11 = {7, 8, 9};
vector<int> nums12 = {10, 11, 12};
// 预期输出：0
```

---

## 常见错误

❌ **错误 1：忘记累加次数**
```cpp
// 错误写法
if (sumCount.count(target)) {
    count++;  // 错！只加了 1，应该加 sumCount[target]
}
```

✅ **正确：累加次数**
```cpp
if (sumCount.count(target)) {
    count += sumCount[target];  // 对！加上所有匹配的组合数
}
```

❌ **错误 2：complement 计算错误**
```cpp
// 错误写法
int target = c + d;  // 错！应该是 -(c + d)
```

✅ **正确：取相反数**
```cpp
int target = -(c + d);  // a + b = -(c + d)
```

❌ **错误 3：四组顺序搞混**
```cpp
// 错误写法（逻辑上没错，但不符合模板）
// 把 nums1, nums3 放一组，nums2, nums4 放一组
```

✅ **正确：相邻两两分组**
```cpp
// nums1 + nums2 一组，nums3 + nums4 一组
```

---

## 扩展：三数之和（LeetCode 15）

**题目：** 找出所有和为 0 的三元组（不重复）。

**模板：**

```cpp
vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] > 0) break;  // 第一个数 > 0，后面不可能和为 0
        if (i > 0 && nums[i] == nums[i - 1]) continue;  // 去重
        
        int left = i + 1, right = nums.size() - 1;
        
        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];
            
            if (sum == 0) {
                result.push_back({nums[i], nums[left], nums[right]});
                left++;
                right--;
                // 去重
                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            } else if (sum < 0) {
                left++;
            } else {
                right--;
            }
        }
    }
    
    return result;
}
```

---

## 扩展：四数之和（LeetCode 18）

**题目：** 找出所有和为 target 的四元组（不重复）。

**模板：**

```cpp
vector<vector<int>> fourSum(vector<int>& nums, int target) {
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    
    for (int i = 0; i < nums.size(); i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;  // 去重
        
        for (int j = i + 1; j < nums.size(); j++) {
            if (j > i + 1 && nums[j] == nums[j - 1]) continue;  // 去重
            
            int left = j + 1, right = nums.size() - 1;
            
            while (left < right) {
                long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];
                
                if (sum == target) {
                    result.push_back({nums[i], nums[j], nums[left], nums[right]});
                    left++;
                    right--;
                    while (left < right && nums[left] == nums[left - 1]) left++;
                    while (left < right && nums[right] == nums[right + 1]) right--;
                } else if (sum < target) {
                    left++;
                } else {
                    right--;
                }
            }
        }
    }
    
    return result;
}
```

---

## 题型对比

| 题目 | 数组数 | 方法 | 时间复杂度 |
|------|--------|------|------------|
| 两数之和 | 1 | 哈希表/双指针 | O(n) |
| 三数之和 | 1 | 排序 + 双指针 | O(n²) |
| 四数之和 | 1 | 排序 + 双指针 | O(n³) |
| 四数相加 II | 4 | 哈希表分组 | O(n²) |

**关键区别：**
- 四数相加 II：4 个独立数组，用哈希表分组 O(n²)
- 四数之和：1 个数组找 4 个数，用双指针 O(n³)

---

## 哈希表分组思想的应用

**核心：** 把多层循环拆分成两组，用空间换时间

**适用场景：**
- ✅ 多个数组/列表的组合问题
- ✅ 求和、求积等可拆分运算
- ✅ 需要降低时间复杂度

**类似题目：**
- 两数之和（1 个数组 → 哈希表）
- 四数相加 II（4 个数组 → 分组哈希表）
- 戳气球、 burst balloons（区间 DP 优化）

---

> 💡 **练习方法：** 默写 3 遍，隔天再写 1 遍，3 天后再写 1 遍  
> 💡 **哈希表模块收官！明天进入双指针模块！**
