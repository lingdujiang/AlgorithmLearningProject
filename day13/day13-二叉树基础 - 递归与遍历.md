# Day 13 - 二叉树基础：递归与遍历

**学习目标：** 掌握二叉树递归核心  
**预计时间：** 1.5-2 小时  
**今日刷题：** 2 道简单 + 1 道中等

---

## 一、二叉树节点定义

```cpp
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
```

---

## 二、今日必刷题

### 题目 1：二叉树的最大深度（LeetCode 104）⭐⭐

**代码模板：**

```cpp
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (!root) return 0;
        return 1 + max(maxDepth(root->left), maxDepth(root->right));
    }
};
```

---

### 题目 2：相同的树（LeetCode 100）⭐⭐

**代码模板：**

```cpp
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (!p && !q) return true;
        if (!p || !q) return false;
        if (p->val != q->val) return false;
        return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
    }
};
```

---

### 题目 3：二叉树的中序遍历（LeetCode 94）⭐⭐

**代码模板（递归）：**

```cpp
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> result;
        inorder(root, result);
        return result;
    }
    
private:
    void inorder(TreeNode* node, vector<int>& res) {
        if (!node) return;
        inorder(node->left, res);   // 左
        res.push_back(node->val);    // 根
        inorder(node->right, res);  // 右
    }
};
```

---

## 三、二叉树递归模板

```cpp
// 1. 终止条件
if (!root) return ...;

// 2. 处理当前节点
// ...

// 3. 递归左右子树
leftResult = dfs(root->left);
rightResult = dfs(root->right);

// 4. 返回结果
return ...;
```

---

## 四、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 最大深度 | ⬜ | |
| 相同的树 | ⬜ | |
| 中序遍历 | ⬜ | |

---

> 💡 **提示：** 二叉树题 90% 用递归！
