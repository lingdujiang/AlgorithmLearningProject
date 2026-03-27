# Day 21 - BFS 基础：层序遍历与最短路径

**学习目标：** 掌握 BFS 核心思想  
**预计时间：** 1.5-2 小时  

---

## 一、BFS 通用模板

```cpp
int BFS(Node start, Node target) {
    queue<Node> q;
    unordered_set<Node> visited;
    
    q.push(start);
    visited.insert(start);
    
    int step = 0;
    
    while (!q.empty()) {
        int size = q.size();
        
        for (int i = 0; i < size; i++) {
            Node cur = q.front();
            q.pop();
            
            if (cur == target) return step;
            
            for (Node next : cur.neighbors()) {
                if (!visited.count(next)) {
                    q.push(next);
                    visited.insert(next);
                }
            }
        }
        
        step++;
    }
    
    return -1;
}
```

---

## 二、今日必刷题

### 题目 1：二叉树的层序遍历（LeetCode 102）⭐⭐⭐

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

### 题目 2：打开转盘锁（LeetCode 752）⭐⭐⭐

```cpp
int openLock(vector<string>& deadends, string target) {
    unordered_set<string> dead(deadends.begin(), deadends.end());
    unordered_set<string> visited;
    queue<string> q;
    
    q.push("0000");
    visited.insert("0000");
    
    int step = 0;
    
    while (!q.empty()) {
        int size = q.size();
        
        for (int i = 0; i < size; i++) {
            string cur = q.front(); q.pop();
            
            if (dead.count(cur)) continue;
            if (cur == target) return step;
            
            for (int j = 0; j < 4; j++) {
                for (int d = -1; d <= 1; d += 2) {
                    string next = cur;
                    next[j] = (next[j] - '0' + d + 10) % 10 + '0';
                    
                    if (!visited.count(next)) {
                        q.push(next);
                        visited.insert(next);
                    }
                }
            }
        }
        
        step++;
    }
    
    return -1;
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 层序遍历 | ⬜ | |
| 打开转盘锁 | ⬜ | |

---

> 💡 **提示：** BFS 求最短路径，DFS 求所有路径！
