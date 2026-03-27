# Day 16 - 二叉树综合复习

**学习目标：** 二叉树模块收官  
**预计时间：** 1-1.5 小时  

---

## 一、二叉树题型总结

| 题型 | 典型题目 | 核心思路 |
|------|----------|----------|
| 深度 | 最大深度 | 递归 max(left, right) + 1 |
| 对称 | 对称二叉树 | 递归比较左右 |
| 遍历 | 层序遍历 | BFS + 队列 |
| 路径 | 路径总和 | 递归减 target |
| 构建 | 前序 + 中序 | 找根节点位置 |

---

## 二、核心模板默写

### 最大深度
```cpp
int maxDepth(TreeNode* root) {
    if (!root) return 0;
    return 1 + max(maxDepth(root->left), maxDepth(root->right));
}
```

### 层序遍历
```cpp
vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> result;
    if (!root) return result;
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        int size = q.size();
        vector<int> level;
        for (int i = 0; i < size; i++) {
            TreeNode* node = q.front(); q.pop();
            level.push_back(node->val);
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        result.push_back(level);
    }
    return result;
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 模板默写 | ⬜ | |
| 补充练习 | ⬜ | |

---

> 🎉 **恭喜！二叉树模块 4 天学完！**  
> 明天进入**栈与单调栈模块**！
