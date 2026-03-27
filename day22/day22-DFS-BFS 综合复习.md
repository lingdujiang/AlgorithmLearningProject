# Day 22 - DFS/BFS 综合复习

**学习目标：** DFS/BFS 模块收官  
**预计时间：** 1-1.5 小时  

---

## 一、DFS vs BFS 对比

| 特性 | DFS | BFS |
|------|-----|-----|
| 数据结构 | 栈/递归 | 队列 |
| 应用 | 所有路径、回溯 | 最短路径、层序 |
| 空间 | O(h) | O(w) |

---

## 二、核心模板默写

### DFS（岛屿数量）
```cpp
void dfs(vector<vector<char>>& grid, int i, int j) {
    if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() || grid[i][j] != '1') return;
    grid[i][j] = '0';
    dfs(grid, i+1, j); dfs(grid, i-1, j);
    dfs(grid, i, j+1); dfs(grid, i, j-1);
}
```

### BFS（层序遍历）
```cpp
queue<TreeNode*> q;
q.push(root);
while (!q.empty()) {
    int size = q.size();
    for (int i = 0; i < size; i++) {
        TreeNode* node = q.front(); q.pop();
        // 处理 node
        if (node->left) q.push(node->left);
        if (node->right) q.push(node->right);
    }
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 模板默写 | ⬜ | |

---

> 🎉 **恭喜！DFS/BFS 模块 3 天学完！**  
> 明天进入**动态规划模块**！
