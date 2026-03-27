# Day 15 - 二叉树路径与构建

**学习目标：** 掌握路径和构建问题  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：路径总和（LeetCode 112）⭐⭐

**代码模板：**

```cpp
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (!root) return false;
        
        // 叶子节点
        if (!root->left && !root->right) {
            return targetSum == root->val;
        }
        
        // 递归左右子树
        return hasPathSum(root->left, targetSum - root->val) ||
               hasPathSum(root->right, targetSum - root->val);
    }
};
```

---

### 题目 2：从前序与中序遍历序列构造二叉树（LeetCode 105）⭐⭐⭐

**代码模板：**

```cpp
class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return build(preorder, 0, preorder.size() - 1,
                     inorder, 0, inorder.size() - 1);
    }
    
private:
    TreeNode* build(vector<int>& pre, int preL, int preR,
                    vector<int>& in, int inL, int inR) {
        if (preL > preR) return nullptr;
        
        TreeNode* root = new TreeNode(pre[preL]);
        
        // 在中序中找到根节点
        int idx = inL;
        while (in[idx] != pre[preL]) idx++;
        
        int leftSize = idx - inL;
        
        root->left = build(pre, preL + 1, preL + leftSize,
                          in, inL, idx - 1);
        root->right = build(pre, preL + leftSize + 1, preR,
                           in, idx + 1, inR);
        
        return root;
    }
};
```

---

## 二、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 路径总和 | ⬜ | |
| 构造二叉树 | ⬜ | |

---

> 💡 **提示：** 构建题关键是找到根节点位置！
