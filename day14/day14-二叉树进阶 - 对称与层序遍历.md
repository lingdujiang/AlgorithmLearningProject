# Day 14 - 二叉树进阶：对称与层序遍历

**学习目标：** 掌握对称判断和 BFS 层序遍历  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：对称二叉树（LeetCode 101）⭐⭐

**代码模板：**

```cpp
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        return isMirror(root->left, root->right);
    }
    
private:
    bool isMirror(TreeNode* p, TreeNode* q) {
        if (!p && !q) return true;
        if (!p || !q) return false;
        if (p->val != q->val) return false;
        return isMirror(p->left, q->right) && isMirror(p->right, q->left);
    }
};
```

---

### 题目 2：二叉树的层序遍历（LeetCode 102）⭐⭐⭐

**代码模板（BFS）：**

```cpp
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if (!root) return result;
        
        queue<TreeNode*> q;
        q.push(root);
        
        while (!q.empty()) {
            int size = q.size();
            vector<int> level;
            
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                level.push_back(node->val);
                
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            
            result.push_back(level);
        }
        
        return result;
    }
};
```

---

### 题目 3：二叉树的锯齿形层序遍历（LeetCode 103）⭐⭐⭐

**代码模板：**

```cpp
vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
    vector<vector<int>> result;
    if (!root) return result;
    
    queue<TreeNode*> q;
    q.push(root);
    bool leftToRight = true;
    
    while (!q.empty()) {
        int size = q.size();
        vector<int> level(size);
        
        for (int i = 0; i < size; i++) {
            TreeNode* node = q.front();
            q.pop();
            
            int index = leftToRight ? i : (size - 1 - i);
            level[index] = node->val;
            
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        
        result.push_back(level);
        leftToRight = !leftToRight;
    }
    
    return result;
}
```

---

## 二、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 对称二叉树 | ⬜ | |
| 层序遍历 | ⬜ | |
| 锯齿形遍历 | ⬜ | |

---

> 💡 **提示：** 层序遍历 = BFS + 队列！
