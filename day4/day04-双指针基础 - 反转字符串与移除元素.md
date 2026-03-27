# Day 4 - 双指针基础：反转字符串与移除元素

**学习目标：** 掌握双指针基础操作，左右指针、快慢指针  
**预计时间：** 1-1.5 小时  
**今日刷题：** 2 道简单 + 1 道中等

---

## 一、双指针类型总结

### 1. 左右指针（相向而行）
```
left →              ← right
[1, 2, 3, 4, 5, 6, 7]
```
**适用场景：**
- 反转字符串/数组
- 有序数组两数之和
- 回文串判断
- 容器盛水

### 2. 快慢指针（同向而行）
```
slow →
fast → →
[1, 2, 3, 4, 5, 6, 7]
```
**适用场景：**
- 移除元素
- 删除重复项
- 链表找中点/环
- 数组原地修改

---

## 二、今日必刷题

### 题目 1：反转字符串（LeetCode 344）⭐⭐

**题目：** 原地反转字符串，不使用额外空间。

**示例：**
```
输入：s = ["h","e","l","l","o"]
输出：["o","l","l","e","h"]
```

**代码模板（左右指针）：**

```cpp
class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0, right = s.size() - 1;
        
        while (left < right) {
            // 交换左右字符
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            
            left++;
            right--;
        }
    }
};
```

**复杂度：**
- 时间：O(n)
- 空间：O(1) 原地修改

**记忆口诀：** 左右开弓，交换靠拢

---

### 题目 2：移除元素（LeetCode 27）⭐⭐

**题目：** 原地移除数组中所有等于 `val` 的元素，返回新长度。

**示例：**
```
输入：nums = [3, 2, 2, 3], val = 3
输出：2, nums = [2, 2, _, _]
```

**代码模板（快慢指针）：**

```cpp
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int slow = 0;  // 慢指针：指向新数组的位置
        
        for (int fast = 0; fast < nums.size(); fast++) {
            // 快指针找到不等于 val 的元素
            if (nums[fast] != val) {
                nums[slow] = nums[fast];  // 移到前面
                slow++;
            }
        }
        
        return slow;  // 新数组长度
    }
};
```

**复杂度：**
- 时间：O(n)
- 空间：O(1) 原地修改

**记忆口诀：** 快找慢放，不等就搬

---

### 题目 3：删除有序数组中的重复项（LeetCode 26）⭐⭐

**题目：** 原地删除有序数组中的重复元素，每个元素只出现一次。

**示例：**
```
输入：nums = [1, 1, 2]
输出：2, nums = [1, 2, _]
```

**代码模板（快慢指针）：**

```cpp
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;
        
        int slow = 0;  // 慢指针：指向不重复元素的位置
        
        for (int fast = 1; fast < nums.size(); fast++) {
            // 找到不同的元素
            if (nums[fast] != nums[slow]) {
                slow++;
                nums[slow] = nums[fast];
            }
        }
        
        return slow + 1;  // 长度 = 下标 + 1
    }
};
```

**复杂度：**
- 时间：O(n)
- 空间：O(1)

---

## 三、双指针模板总结

### 左右指针模板
```cpp
int left = 0, right = n - 1;

while (left < right) {
    // 处理 s[left] 和 s[right]
    swap(s[left], s[right]);
    left++;
    right--;
}
```

### 快慢指针模板
```cpp
int slow = 0;

for (int fast = 0; fast < n; fast++) {
    if (满足条件) {
        nums[slow] = nums[fast];
        slow++;
    }
}

return slow;  // 或 slow + 1
```

---

## 四、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 反转字符串 | ⬜ | | |
| 移除元素 | ⬜ | | |
| 删除重复项 | ⬜ | | |

**总用时：** ______ 分钟  
**感受/问题：** _________________________________

---

> 💡 **提示：** 双指针是面试最高频考点，今天的内容必须熟练！
