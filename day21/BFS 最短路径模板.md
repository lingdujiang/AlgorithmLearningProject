# BFS 最短路径模板

## 标准模板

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
            Node cur = q.front(); q.pop();
            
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

## 核心要点
**每层 step++，第一次遇到 target 就是最短路径**
