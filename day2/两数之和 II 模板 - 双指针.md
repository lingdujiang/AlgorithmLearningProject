# 两数之和 II 模板 - 双指针

## 题目描述

**LeetCode 167 - 两数之和 II - 输入有序数组**（中等 ⭐⭐⭐）

**题目：** 给定一个已按照**升序排列**的整数数组，找出两个数满足相加之和等于目标数。

**注意：** 返回的下标从 1 开始！

**示例：**
```
输入：numbers = [2, 7, 11, 15], target = 9
输出：[1, 2]
解释：numbers[0] + numbers[1] = 2 + 7 = 9，返回下标 1 和 2
```

---

## 标准模板（直接背）⭐⭐⭐⭐⭐

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0, right = numbers.size() - 1;
        
        while (left < right) {
            int sum = numbers[left] + numbers[right];
            
            if (sum == target) {
                return {left + 1, right + 1};  // 下标从 1 开始
            } else if (sum < target) {
                left++;   // 和太小，左指针右移（增大和）
            } else {
                right--;  // 和太大，右指针左移（减小和）
            }
        }
        
        return {-1, -1};  // 题目保证有解，这行不会执行
    }
};
```

**复杂度：**
- **时间：** O(n) - 最多遍历一次
- **空间：** O(1) - 只用了两个指针

---

## 模板解析

### 核心思路
```
1. 左指针指向开头，右指针指向末尾
2. 计算两数之和
3. 和 == target → 找到答案
4. 和 < target → 左指针右移（增大和）
5. 和 > target → 右指针左移（减小和）
```

### 为什么双指针可行？
- 数组已排序 → 左边小，右边大
- 左指针右移 → 和增大
- 右指针左移 → 和减小
- 通过移动指针，可以精确控制和的大小

### 与哈希表解法的对比

| 特性 | 双指针 | 哈希表 |
|------|--------|--------|
| **时间复杂度** | O(n) | O(n) |
| **空间复杂度** | O(1) ⭐ | O(n) |
| **是否要求有序** | 是 | 否 |
| **返回下标** | 从 1 开始 | 从 0 开始 |

---

## 默写版

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // 1. 初始化双指针
        int left = 0, right = numbers.size() - 1;
        
        // 2. 循环查找
        while (left < right) {
            int sum = numbers[left] + numbers[right];
            
            // 3. 判断和与 target 的关系
            if (sum == target) {
                return {left + 1, right + 1};  // 记得 +1
            } else if (sum < target) {
                left++;   // 和太小，增大
            } else {
                right--;  // 和太大，减小
            }
        }
        
        return {-1, -1};
    }
};
```

---

## 记忆口诀

> **左右开弓，和小左移，和大右移，相等返回**

1. **左右开弓**：`left = 0, right = n - 1`
2. **和小左移**：`sum < target → left++`
3. **和大右移**：`sum > target → right--`
4. **相等返回**：`return {left + 1, right + 1}`

---

## 测试用例

```cpp
// 测试 1：基本用例
vector<int> numbers1 = {2, 7, 11, 15};
int target1 = 9;
// 预期输出：[1, 2]

// 测试 2：负数
vector<int> numbers2 = {-1, 0};
int target2 = -1;
// 预期输出：[1, 2]

// 测试 3：相同元素
vector<int> numbers3 = {3, 3};
int target3 = 6;
// 预期输出：[1, 2]

// 测试 4：多个答案，返回任意一个
vector<int> numbers4 = {1, 2, 3, 4, 4, 9, 56, 90};
int target4 = 8;
// 预期输出：[4, 5]（numbers[3] + numbers[4] = 4 + 4 = 8）
```

---

## 常见错误

❌ **错误 1：忘记下标从 1 开始**
```cpp
// 错误写法
if (sum == target) {
    return {left, right};  // 错！应该从 1 开始
}
```

✅ **正确：下标 +1**
```cpp
if (sum == target) {
    return {left + 1, right + 1};  // 对！
}
```

❌ **错误 2：指针移动方向搞反**
```cpp
// 错误写法
if (sum < target) {
    right--;  // 错！和已经小了，右移右指针会更小
} else {
    left++;   // 错！和已经大了，左移左指针会更大
}
```

✅ **正确：和小左移，和大右移**
```cpp
if (sum < target) {
    left++;   // 和太小，左指针右移（增大）
} else {
    right--;  // 和太大，右指针左移（减小）
}
```

❌ **错误 3：循环条件写错**
```cpp
// 错误写法
while (left <= right) {  // 错！两个指针不能指向同一个元素
    ...
}
```

✅ **正确：left < right**
```cpp
while (left < right) {  // 两个指针必须指向不同元素
    ...
}
```

---

## 双指针模板的通用形式

```cpp
int left = 0, right = n - 1;

while (left < right) {
    // 计算某种指标
    int metric = calculate(numbers[left], numbers[right]);
    
    if (metric == target) {
        return {left, right};
    } else if (metric < target) {
        left++;
    } else {
        right--;
    }
}
```

**适用场景：**
- 数组已排序
- 找两个数满足某种条件
- 三数之和、四数之和（扩展）
- 容器盛水问题
- 判断回文串

---

## 相关题目

这个模板可以解决以下题目：

| 题目 | LeetCode 编号 | 难度 | 核心思路 |
|------|--------------|------|----------|
| 两数之和 II | 167 | ⭐⭐⭐ 中等 | 双指针 |
| 三数之和 | 15 | ⭐⭐⭐⭐ 中等 | 排序 + 双指针 |
| 四数之和 | 18 | ⭐⭐⭐⭐ 中等 | 排序 + 双指针 |
| 盛最多水的容器 | 11 | ⭐⭐⭐ 中等 | 双指针 |
| 判断回文串 | 125 | ⭐⭐ 简单 | 双指针 |
| 反转字符串 | 344 | ⭐⭐ 简单 | 双指针 |

---

## 扩展：三数之和（LeetCode 15）

**题目：** 找出所有和为 0 的三元组。

**模板：**
```cpp
vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());  // 先排序
    
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] > 0) break;  // 第一个数大于 0，后面不可能和为 0
        if (i > 0 && nums[i] == nums[i - 1]) continue;  // 去重
        
        int left = i + 1, right = nums.size() - 1;
        int target = -nums[i];
        
        while (left < right) {
            int sum = nums[left] + nums[right];
            
            if (sum == target) {
                result.push_back({nums[i], nums[left], nums[right]});
                left++;
                right--;
                // 去重
                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            } else if (sum < target) {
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

## 今日总结

### 双指针核心要点
1. **前提：** 数组已排序
2. **初始化：** 左指针在头，右指针在尾
3. **移动规则：** 根据和与 target 的关系决定移动哪个指针
4. **返回：** 注意题目要求的下标起始值

### 与哈希表对比
- 有序数组 → 优先双指针（空间 O(1)）
- 无序数组 → 用哈希表（通用）

---

> 💡 **练习方法：** 默写 3 遍，隔天再写 1 遍，3 天后再写 1 遍  
> 💡 **明日预告：** 双指针模块正式开启！学习反转字符串、移除元素等经典题目！
