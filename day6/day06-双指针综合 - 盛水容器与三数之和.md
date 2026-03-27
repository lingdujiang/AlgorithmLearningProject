# Day 6 - 双指针综合：盛水容器与三数之和

**学习目标：** 双指针模块收官，掌握经典难题  
**预计时间：** 1.5-2 小时  
**今日刷题：** 1 道简单 + 2 道中等

---

## 一、今日必刷题

### 题目 1：移动零（LeetCode 283）⭐⭐

**题目：** 给定一个数组 nums，编写一个函数将所有 0 移动到数组的末尾，同时保持非零元素的相对顺序。

**示例：**
```
输入：[0, 1, 0, 3, 12]
输出：[1, 3, 12, 0, 0]
```

**代码模板：**

```cpp
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int slow = 0;
        
        // 第一遍：把所有非零元素移到前面
        for (int fast = 0; fast < nums.size(); fast++) {
            if (nums[fast] != 0) {
                nums[slow] = nums[fast];
                slow++;
            }
        }
        
        // 第二遍：后面补 0
        for (int i = slow; i < nums.size(); i++) {
            nums[i] = 0;
        }
    }
};
```

---

### 题目 2：盛最多水的容器（LeetCode 11）⭐⭐⭐

**题目：** 给定 n 个非负整数，每个数代表坐标中的一个点。找两条线，使得它们与 x 轴共同构成的容器可以容纳最多的水。

**示例：**
```
输入：[1, 8, 6, 2, 5, 4, 8, 3, 7]
输出：49
```

**代码模板：**

```cpp
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size() - 1;
        int maxWater = 0;
        
        while (left < right) {
            // 计算当前水量
            int h = min(height[left], height[right]);
            int w = right - left;
            maxWater = max(maxWater, h * w);
            
            // 移动较短的板
            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }
        
        return maxWater;
    }
};
```

**核心思想：** 短板效应，移动较短的板才可能增加水量

---

### 题目 3：三数之和（LeetCode 15）⭐⭐⭐⭐

**题目：** 找出所有和为 0 的不重复三元组。

**示例：**
```
输入：[-1, 0, 1, 2, -1, -4]
输出：[[-1, -1, 2], [-1, 0, 1]]
```

**代码模板：**

```cpp
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) break;  // 第一个数>0，后面不可能和为 0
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
};
```

---

## 二、双指针模块总结

| 题型 | 典型题目 | 指针类型 |
|------|----------|----------|
| 反转 | 反转字符串 | 左右指针 |
| 移除 | 移除元素、移动零 | 快慢指针 |
| 回文 | 验证回文串 | 左右指针 |
| 盛水 | 盛水容器 | 左右指针 |
| 求和 | 两数之和、三数之和 | 左右指针 |

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 移动零 | ⬜ | | |
| 盛水容器 | ⬜ | | |
| 三数之和 | ⬜ | | |

**总用时：** ______ 分钟

---

> 🎉 **恭喜！双指针模块 3 天学完！**  
> 明天进入**滑动窗口模块**！
