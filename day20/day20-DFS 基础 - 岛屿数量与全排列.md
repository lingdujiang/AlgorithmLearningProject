# Day 20 - DFS 基础：岛屿数量与全排列

**学习目标：** 掌握 DFS 核心思想  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：岛屿数量（LeetCode 200）⭐⭐⭐

**代码模板（DFS）：**

```cpp
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == '1') {
                    dfs(grid, i, j);
                    count++;
                }
            }
        }
        return count;
    }
    
private:
    void dfs(vector<vector<char>>& grid, int i, int j) {
        if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() || grid[i][j] != '1') {
            return;
        }
        grid[i][j] = '0';  // 标记为已访问
        dfs(grid, i + 1, j);
        dfs(grid, i - 1, j);
        dfs(grid, i, j + 1);
        dfs(grid, i, j - 1);
    }
};
```

---

### 题目 2：全排列（LeetCode 46）⭐⭐⭐

**代码模板（回溯）：**

```cpp
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> path;
        vector<bool> used(nums.size(), false);
        backtrack(nums, path, used, result);
        return result;
    }
    
private:
    void backtrack(vector<int>& nums, vector<int>& path, 
                   vector<bool>& used, vector<vector<int>>& result) {
        if (path.size() == nums.size()) {
            result.push_back(path);
            return;
        }
        
        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) continue;
            used[i] = true;
            path.push_back(nums[i]);
            backtrack(nums, path, used, result);
            path.pop_back();
            used[i] = false;
        }
    }
};
```

---

### 题目 3： Flood Fill（LeetCode 733）⭐⭐

**代码模板：**

```cpp
vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
    int oldColor = image[sr][sc];
    if (oldColor != newColor) {
        dfs(image, sr, sc, oldColor, newColor);
    }
    return image;
}

void dfs(vector<vector<int>>& image, int i, int j, int oldColor, int newColor) {
    if (i < 0 || j < 0 || i >= image.size() || j >= image[0].size() || image[i][j] != oldColor) {
        return;
    }
    image[i][j] = newColor;
    dfs(image, i + 1, j, oldColor, newColor);
    dfs(image, i - 1, j, oldColor, newColor);
    dfs(image, i, j + 1, oldColor, newColor);
    dfs(image, i, j - 1, oldColor, newColor);
}
```

---

## 二、DFS 模板

```cpp
void dfs(参数) {
    // 终止条件
    if (终止条件) return;
    
    // 处理当前节点
    // ...
    
    // 递归
    dfs(子问题 1);
    dfs(子问题 2);
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 岛屿数量 | ⬜ | |
| 全排列 | ⬜ | |
| Flood Fill | ⬜ | |

---

> 💡 **提示：** DFS = 递归 + 回溯！
