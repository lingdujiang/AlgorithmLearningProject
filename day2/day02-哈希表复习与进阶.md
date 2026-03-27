# Day 2 - 哈希表复习与进阶

**学习目标：** 巩固哈希表三模板，学习新题型  
**预计时间：** 1-1.5 小时  
**今日刷题：** 2 道简单 + 1 道中等

---

## 一、昨日复习（20 分钟）⭐⭐⭐⭐⭐

### 默写测试（遮住答案，自己写）

#### 1. 两数之和模板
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

---

#### 2. 字母异位词模板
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

---

#### 3. 存在重复元素模板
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

---

## 二、新知识：unordered_set 详解（15 分钟）

### unordered_set vs unordered_map

| 特性 | unordered_set | unordered_map |
|------|---------------|---------------|
| **存储** | 只存 key | 存 key + value |
| **用途** | 检查存在性 | 映射关系/统计 |
| **插入** | `insert(val)` | `mp[key] = value` |
| **查找** | `count(val)` | `count(key)` |
| **访问** | 不能直接访问 | `mp[key]` |

### unordered_set 常用操作

```cpp
#include <unordered_set>

unordered_set<int> seen;

// 插入
seen.insert(5);

// 检查是否存在
if (seen.count(5)) { ... }  // 返回 1 或 0
if (seen.find(5) != seen.end()) { ... }  // 返回迭代器

// 删除
seen.erase(5);

// 大小
seen.size();

// 清空
seen.clear();

// 遍历
for (int num : seen) {
    cout << num << " ";
}
```

---

## 三、今日必刷题（40-50 分钟）

### 题目 1：快乐数（LeetCode 202）⭐⭐⭐

**题目：** 判断一个正整数是否是快乐数。

**快乐数定义：** 对于一个正整数，每一次将该数替换为它每个位置上的数字的平方和，然后重复这个过程直到这个数变为 1，也可能是无限循环但始终变不到 1。如果这个过程结果为 1，那么这个数就是快乐数。

**示例：**
```
输入：19
输出：true
解释：
1² + 9² = 82
8² + 2² = 68
6² + 8² = 100
1² + 0² + 0² = 1
```

**解题思路：**
- 用哈希集合记录出现过的数字
- 如果某个数字重复出现 → 进入循环 → 不是快乐数
- 如果变成 1 → 是快乐数

**代码模板：**

```cpp
class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> seen;
        
        while (n != 1 && !seen.count(n)) {
            seen.insert(n);
            n = getSum(n);  // 计算各位数字平方和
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

**复杂度：**
- 时间：O(log n)
- 空间：O(log n)

---

### 题目 2：赎金信（LeetCode 383）⭐⭐

**题目：** 给定一个赎金信字符串 `ransomNote` 和一个杂志字符串 `magazine`，判断 `ransomNote` 能不能由 `magazine` 里面的字符构成。

**示例：**
```
输入：ransomNote = "aa", magazine = "aab"
输出：true

输入：ransomNote = "aa", magazine = "ab"
输出：false
```

**解题思路：**
- 统计 magazine 中每个字符的出现次数
- 遍历 ransomNote，每用一个字符就减 1
- 如果某个字符不够用 → 返回 false

**代码模板：**

```cpp
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> count;
        
        // 统计 magazine 中的字符
        for (char c : magazine) {
            count[c]++;
        }
        
        // 检查 ransomNote 是否能构成
        for (char c : ransomNote) {
            if (count[c] <= 0) return false;
            count[c]--;
        }
        
        return true;
    }
};
```

**优化写法（仅小写字母）：**

```cpp
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int count[26] = {0};
        
        for (char c : magazine) {
            count[c - 'a']++;
        }
        
        for (char c : ransomNote) {
            if (--count[c - 'a'] < 0) return false;
        }
        
        return true;
    }
};
```

---

### 题目 3：两数之和 II - 输入有序数组（LeetCode 167）⭐⭐⭐

**题目：** 给定一个已按照**升序排列**的整数数组，找出两个数满足相加之和等于目标数。

**示例：**
```
输入：numbers = [2, 7, 11, 15], target = 9
输出：[1, 2]
解释：返回下标从 1 开始，numbers[0] + numbers[1] = 2 + 7 = 9
```

**解法 1：双指针（最优 ⭐⭐⭐⭐⭐）**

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
                left++;  // 和太小，左指针右移
            } else {
                right--;  // 和太大，右指针左移
            }
        }
        
        return {-1, -1};
    }
};
```

**复杂度：**
- 时间：O(n)
- 空间：O(1)

**解法 2：哈希表（通用）**

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> mp;
        
        for (int i = 0; i < numbers.size(); i++) {
            int complement = target - numbers[i];
            if (mp.count(complement)) {
                return {mp[complement] + 1, i + 1};
            }
            mp[numbers[i]] = i;
        }
        
        return {-1, -1};
    }
};
```

---

## 四、今日总结

### 必须掌握的知识点
- ✅ `unordered_set` 的用法（检查存在性）
- ✅ `unordered_map` vs `unordered_set` 的区别
- ✅ 快乐数的循环检测方法
- ✅ 赎金信的字符统计方法
- ✅ 双指针解有序数组两数之和

### 必须背的模板
1. 快乐数模板（哈希集合检测循环）
2. 赎金信模板（哈希表统计字符）
3. 有序数组两数之和（双指针）

### 明日预习
- 复习今天的内容
- 默写三个模板
- 准备学习双指针模块

---

## 五、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 昨日复习 | ⬜ | | |
| 快乐数 | ⬜ | | |
| 赎金信 | ⬜ | | |
| 两数之和 II | ⬜ | | |

**总用时：** ______ 分钟  
**感受/问题：** _________________________________

---

## 六、哈希表题型总结（Day 1-2）

| 题型 | 典型题目 | 核心思路 | 数据结构 |
|------|----------|----------|----------|
| 查找配对 | 两数之和 | 找 complement | unordered_map |
| 统计词频 | 字母异位词、赎金信 | 计数 + 比较 | unordered_map/数组 |
| 检测重复 | 存在重复元素 | 检查存在性 | unordered_set |
| 检测循环 | 快乐数 | 记录出现过的数 | unordered_set |
| 有序数组 | 两数之和 II | 双指针 | 不需要哈希表 |

---

> 💡 **提示：** 今天的代码要默写 3 遍，形成肌肉记忆！明天进入双指针模块！
