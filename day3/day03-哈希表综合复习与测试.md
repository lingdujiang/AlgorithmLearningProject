# Day 3 - 哈希表综合复习与测试

**学习目标：** 哈希表模块收官，综合测试 + 查漏补缺  
**预计时间：** 1-1.5 小时  
**今日刷题：** 2 道简单 + 1 道中等（哈希表综合）

---

## 一、哈希表模板大复习（30 分钟）⭐⭐⭐⭐⭐

### 默写测试（全部遮住，独立默写）

#### 模板 1：两数之和
```cpp
// 默写区域
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
    }
};
```

<details>
<summary>点击查看答案</summary>

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (mp.count(complement)) return {mp[complement], i};
            mp[nums[i]] = i;
        }
        return {};
    }
};
```
</details>

**核心：** 哈希表查找配对

---

#### 模板 2：字母异位词
```cpp
// 默写区域
class Solution {
public:
    bool isAnagram(string s, string t) {
        
    }
};
```

<details>
<summary>点击查看答案</summary>

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        unordered_map<char, int> count;
        for (char c : s) count[c]++;
        for (char c : t) {
            count[c]--;
            if (count[c] < 0) return false;
        }
        return true;
    }
};
```
</details>

**核心：** 哈希表统计词频

---

#### 模板 3：存在重复元素
```cpp
// 默写区域
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        
    }
};
```

<details>
<summary>点击查看答案</summary>

```cpp
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for (int num : nums) {
            if (seen.count(num)) return true;
            seen.insert(num);
        }
        return false;
    }
};
```
</details>

**核心：** 哈希集合检查存在

---

#### 模板 4：快乐数
```cpp
// 默写区域
class Solution {
public:
    bool isHappy(int n) {
        
    }
};
```

<details>
<summary>点击查看答案</summary>

```cpp
class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> seen;
        while (n != 1 && !seen.count(n)) {
            seen.insert(n);
            n = getSum(n);
        }
        return n == 1;
    }
    
private:
    int getSum(int n) {
        int sum = 0;
        while (n > 0) {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }
        return sum;
    }
};
```
</details>

**核心：** 哈希集合检测循环

---

#### 模板 5：赎金信
```cpp
// 默写区域
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        
    }
};
```

<details>
<summary>点击查看答案</summary>

```cpp
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int count[26] = {0};
        for (char c : magazine) count[c - 'a']++;
        for (char c : ransomNote) {
            if (--count[c - 'a'] < 0) return false;
        }
        return true;
    }
};
```
</details>

**核心：** 数组统计词频（优化版）

---

#### 模板 6：两数之和 II（双指针）
```cpp
// 默写区域
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
    }
};
```

<details>
<summary>点击查看答案</summary>

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0, right = numbers.size() - 1;
        while (left < right) {
            int sum = numbers[left] + numbers[right];
            if (sum == target) return {left + 1, right + 1};
            else if (sum < target) left++;
            else right--;
        }
        return {-1, -1};
    }
};
```
</details>

**核心：** 双指针（有序数组）

---

## 二、哈希表知识点总结（15 分钟）

### 1. 三种数据结构对比

| 数据结构 | 用途 | 典型操作 | 时间复杂度 |
|----------|------|----------|------------|
| `unordered_map` | 键值对映射 | `mp[key] = value` | O(1) |
| `unordered_set` | 检查存在性 | `seen.count(val)` | O(1) |
| 数组 `int[26]` | 字符统计 | `count[c - 'a']++` | O(1) |

### 2. 哈希表题型分类

| 题型 | 核心思路 | 典型题目 |
|------|----------|----------|
| 查找配对 | 找 complement | 两数之和 |
| 统计词频 | 计数 + 比较 | 字母异位词、赎金信 |
| 检测重复 | 检查存在性 | 存在重复元素 |
| 检测循环 | 记录出现过的数 | 快乐数 |

### 3. 何时用哈希表？

**适合场景：**
- ✅ 需要快速查找（O(1)）
- ✅ 需要统计频率
- ✅ 需要检测重复/循环
- ✅ 数组无序，不能用双指针

**不适合场景：**
- ❌ 数组已排序（优先双指针）
- ❌ 需要有序遍历（用 map）
- ❌ 空间敏感（考虑排序法）

---

## 三、今日必刷题（30-40 分钟）

### 题目 1：两个数组的交集（LeetCode 349）⭐⭐

**题目：** 给定两个数组，返回它们的交集（不重复）。

**示例：**
```
输入：nums1 = [1, 2, 2, 1], nums2 = [2, 2]
输出：[2]

输入：nums1 = [4, 9, 5], nums2 = [9, 4, 9, 8, 4]
输出：[9, 4]
```

**代码模板：**

```cpp
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> set1(nums1.begin(), nums1.end());
        unordered_set<int> resultSet;
        
        for (int num : nums2) {
            if (set1.count(num)) {
                resultSet.insert(num);  // 自动去重
            }
        }
        
        return vector<int>(resultSet.begin(), resultSet.end());
    }
};
```

**复杂度：**
- 时间：O(m + n)
- 空间：O(m)

---

### 题目 2：宝石与石头（LeetCode 771）⭐⭐

**题目：** 给定字符串 `jewels` 代表宝石类型，`stones` 代表你拥有的石头，计算你有多少宝石。

**示例：**
```
输入：jewels = "aA", stones = "aAAbbbb"
输出：3

输入：jewels = "z", stones = "ZZ"
输出：0
```

**代码模板：**

```cpp
class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> jewelSet(jewels.begin(), jewels.end());
        int count = 0;
        
        for (char stone : stones) {
            if (jewelSet.count(stone)) {
                count++;
            }
        }
        
        return count;
    }
};
```

**复杂度：**
- 时间：O(m + n)
- 空间：O(m)

---

### 题目 3：四数相加 II（LeetCode 454）⭐⭐⭐

**题目：** 给定四个整数数组，计算有多少个元组 `(i, j, k, l)` 满足 `nums1[i] + nums2[j] + nums3[k] + nums4[l] = 0`。

**示例：**
```
输入：nums1 = [1, 2], nums2 = [-2, -1], nums3 = [-1, 2], nums4 = [0, 2]
输出：2
```

**解题思路：**
- 暴力法 O(n⁴) → 超时
- 分组 + 哈希表 O(n²) → 通过
- 前两个数组的和存入哈希表，后两个数组的和查找 complement

**代码模板：**

```cpp
class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, 
                     vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int, int> sumCount;
        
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
- 时间：O(n²)
- 空间：O(n²)

---

## 四、哈希表模块自测（10 分钟）

### 自测题（不查答案，独立完成）

**1. 两数之和的核心是什么？**
<details>
<summary>点击查看答案</summary>
哈希表查找 complement = target - nums[i]
</details>

**2. 字母异位词和赎金信的区别是什么？**
<details>
<summary>点击查看答案</summary>
字母异位词要求长度相同、完全匹配；赎金信只要求 magazine 包含 ransomNote 的所有字符
</details>

**3. 什么时候用 unordered_set，什么时候用 unordered_map？**
<details>
<summary>点击查看答案</summary>
只需要检查存在性 → unordered_set；需要存储映射关系或统计次数 → unordered_map
</details>

**4. 有序数组的两数之和，用什么方法最优？**
<details>
<summary>点击查看答案</summary>
双指针，空间 O(1)
</details>

**5. 快乐数问题中，哈希表的作用是什么？**
<details>
<summary>点击查看答案</summary>
检测循环，记录出现过的数字
</details>

---

## 五、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 模板 1-3 默写 | ⬜ | | |
| 模板 4-6 默写 | ⬜ | | |
| 两个数组的交集 | ⬜ | | |
| 宝石与石头 | ⬜ | | |
| 四数相加 II | ⬜ | | |
| 自测题 | ⬜ | | |

**总用时：** ______ 分钟  
**掌握程度：** ⬜ 完全掌握 ⬜ 基本掌握 ⬜ 需要复习  
**感受/问题：** _________________________________

---

## 六、哈希表模块总结

### ✅ 已掌握内容
- 6 个核心模板
- 哈希表 vs 哈希集合 vs 数组
- 双指针基础（两数之和 II）

### 📅 明日预告
**Day 4-6：双指针模块**
- 反转字符串
- 移除元素
- 有序数组的平方
- 最长回文串
- 快慢指针、左右指针

### 💡 学习建议
1. 哈希表是最高频考点，必须熟练
2. 模板要形成肌肉记忆（默写 3 遍）
3. 明天开始双指针，今晚好好休息

---

> 🎉 **恭喜！哈希表模块 3 天学完！**  
> 明天进入**双指针模块**，继续加油！🚀
