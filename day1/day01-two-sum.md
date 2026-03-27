# Day 1 - 两数之和 + C++ 基础语法

**学习目标：** 能写代码、会用 `vector` 和 `unordered_map`  
**预计时间：** 1-1.5 小时  
**今日刷题：** 2 道简单 + 1 道中等

---

## 一、C++ 极简语法速成（30 分钟）

### 1. 基础框架

```cpp
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    // 你的代码写在这里
    return 0;
}
```

### 2. 变量与输入输出

```cpp
// 变量声明
int a = 5;
double b = 3.14;
char c = 'A';
bool flag = true;

// 输入输出
cout << "Hello" << endl;  // 输出
cin >> a;                 // 输入
```

### 3. 循环结构

```cpp
// for 循环
for (int i = 0; i < 5; i++) {
    cout << i << " ";
}

// while 循环
int i = 0;
while (i < 5) {
    cout << i << " ";
    i++;
}

// 范围 for 循环（遍历容器必用）
vector<int> nums = {1, 2, 3, 4, 5};
for (int num : nums) {
    cout << num << " ";
}
```

### 4. 条件判断

```cpp
if (a > b) {
    cout << "a 更大";
} else if (a == b) {
    cout << "相等";
} else {
    cout << "b 更大";
}
```

### 5. 函数

```cpp
// 函数定义
int add(int a, int b) {
    return a + b;
}

// 函数调用
int result = add(3, 5);  // result = 8
```

---

## 二、核心容器用法（30 分钟）

### 1. vector（动态数组）⭐⭐⭐

```cpp
#include <vector>

// 创建
vector<int> nums;              // 空数组
vector<int> nums(5);           // 5 个 0
vector<int> nums = {1, 2, 3};  // 初始化

// 常用操作
nums.push_back(4);      // 尾部添加元素
nums.pop_back();        // 删除尾部元素
nums.size();            // 获取大小
nums.empty();           // 判断是否为空
nums[0];                // 访问第一个元素
nums.clear();           // 清空数组

// 遍历
for (int i = 0; i < nums.size(); i++) {
    cout << nums[i] << " ";
}

for (int num : nums) {
    cout << num << " ";
}
```

### 2. string（字符串）⭐⭐⭐

```cpp
#include <string>

// 创建
string s = "hello";
string s2 = s;  // 复制

// 常用操作
s.length();           // 长度
s + " world";         // 拼接
s[0];                 // 访问字符
s.substr(1, 3);       // 子串 (从 1 开始，长度 3)
s.find("ell");        // 查找位置
s == "hello";         // 比较

// 遍历
for (char c : s) {
    cout << c;
}
```

### 3. unordered_map（哈希表）⭐⭐⭐⭐⭐

```cpp
#include <unordered_map>

// 创建
unordered_map<int, int> mp;           // key:value 都是 int
unordered_map<string, int> wordCount; // key 是 string

// 常用操作
mp[1] = 100;              // 插入/修改
mp[1];                    // 访问 (不存在会自动创建)
mp.count(1);              // 判断 key 是否存在 (返回 1 或 0)
mp.erase(1);              // 删除
mp.size();                // 大小
mp.clear();               // 清空

// 遍历
for (auto& pair : mp) {
    cout << pair.first << ": " << pair.second << endl;
}

// 统计词频经典写法
unordered_map<char, int> freq;
for (char c : s) {
    freq[c]++;  // 自动初始化为 0，然后 +1
}
```

---

## 三、今日必刷题（30-40 分钟）

### 题目 1：两数之和（LeetCode 1）⭐⭐⭐⭐⭐

**题目：** 给定数组 `nums` 和目标值 `target`，找到两个数使它们的和等于 `target`，返回它们的下标。

**示例：**
```
输入：nums = [2, 7, 11, 15], target = 9
输出：[0, 1]
解释：nums[0] + nums[1] = 2 + 7 = 9
```

**解题思路：**
- 用哈希表记录「数字 → 下标」
- 遍历数组，对于每个数 `nums[i]`，检查 `target - nums[i]` 是否在哈希表中
- 在 → 找到答案；不在 → 把当前数加入哈希表

**代码模板（直接背）：**

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;  // 数字 → 下标
        
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];  // 需要找的数
            
            if (mp.count(complement)) {
                return {mp[complement], i};  // 找到了
            }
            
            mp[nums[i]] = i;  // 没找到，加入哈希表
        }
        
        return {};  // 没找到（题目保证有解）
    }
};
```

**复杂度：**
- 时间：O(n)
- 空间：O(n)

---

### 题目 2：有效的字母异位词（LeetCode 242）⭐⭐⭐

**题目：** 判断两个字符串是否是字母异位词（字母相同，顺序不同）。

**示例：**
```
输入：s = "anagram", t = "nagaram"
输出：true

输入：s = "rat", t = "car"
输出：false
```

**解题思路：**
- 统计每个字母出现的次数
- 两个字符串的统计结果应该完全相同

**代码模板：**

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        
        unordered_map<char, int> count;
        
        // 统计 s 中每个字符
        for (char c : s) {
            count[c]++;
        }
        
        // 减去 t 中每个字符
        for (char c : t) {
            count[c]--;
            if (count[c] < 0) return false;
        }
        
        return true;
    }
};
```

**优化写法（只适用于小写字母）：**

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        
        int count[26] = {0};  // 数组更快
        
        for (char c : s) {
            count[c - 'a']++;
        }
        
        for (char c : t) {
            count[c - 'a']--;
            if (count[c - 'a'] < 0) return false;
        }
        
        return true;
    }
};
```

---

### 题目 3：存在重复元素（LeetCode 217）⭐⭐

**题目：** 判断数组中是否存在重复元素。

**示例：**
```
输入：[1, 2, 3, 1]
输出：true

输入：[1, 2, 3, 4]
输出：false
```

**解法 1：哈希表**

```cpp
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> count;
        
        for (int num : nums) {
            if (count[num] > 0) return true;  // 已经出现过
            count[num]++;
        }
        
        return false;
    }
};
```

**解法 2：哈希集合（更简洁）**

```cpp
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;  // 只存 key，不存 value
        
        for (int num : nums) {
            if (seen.count(num)) return true;  // 已经见过
            seen.insert(num);
        }
        
        return false;
    }
};
```

**解法 3：排序（空间最优）**

```cpp
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i-1]) return true;
        }
        
        return false;
    }
};
```

---

## 四、今日总结

### 必须掌握的知识点
- ✅ `vector` 的创建、添加、遍历
- ✅ `unordered_map` 的插入、查询、遍历
- ✅ 范围 for 循环 `for (auto x : container)`
- ✅ 哈希表解题套路：统计词频、查找配对

### 必须背的模板
1. 两数之和模板（哈希表查找配对）
2. 字母异位词模板（哈希表统计词频）

### 明日预习
- 复习今天的内容
- 默写两数之和代码
- 准备学习双指针

---

## 五、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 语法学习 | ⬜ | | |
| 容器学习 | ⬜ | | |
| 两数之和 | ⬜ | | |
| 字母异位词 | ⬜ | | |
| 存在重复元素 | ⬜ | | |

**总用时：** ______ 分钟  
**感受/问题：** _________________________________

---

> 💡 **提示：** 今天的代码要默写 3 遍，形成肌肉记忆！明天来复习。
