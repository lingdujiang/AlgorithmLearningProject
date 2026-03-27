# Day 11 - 链表进阶：删除倒数第 N 个节点

**学习目标：** 掌握链表进阶操作  
**预计时间：** 1.5-2 小时  

---

## 一、今日必刷题

### 题目 1：删除链表的倒数第 N 个节点（LeetCode 19）⭐⭐⭐

**题目：** 给定一个链表，删除链表的倒数第 n 个节点，并且返回链表的头节点。

**示例：**
```
输入：head = [1, 2, 3, 4, 5], n = 2
输出：[1, 2, 3, 5]
```

**代码模板（双指针）：**

```cpp
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head);  // 虚拟头节点
        ListNode *first = head, *second = &dummy;
        
        // first 先走 n 步
        for (int i = 0; i < n; i++) {
            first = first->next;
        }
        
        // 同时移动，直到 first 到末尾
        while (first) {
            first = first->next;
            second = second->next;
        }
        
        // 删除节点
        second->next = second->next->next;
        return dummy.next;
    }
};
```

---

### 题目 2：链表的中间节点（LeetCode 876）⭐⭐

**代码模板：**

```cpp
ListNode* middleNode(ListNode* head) {
    ListNode *slow = head, *fast = head;
    
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    return slow;  // slow 就是中间节点
}
```

---

### 题目 3：相交链表（LeetCode 160）⭐⭐

**代码模板：**

```cpp
ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    if (!headA || !headB) return nullptr;
    
    ListNode *pA = headA, *pB = headB;
    
    while (pA != pB) {
        pA = pA ? pA->next : headB;  // 走完 A 走 B
        pB = pB ? pB->next : headA;  // 走完 B 走 A
    }
    
    return pA;  // 相交点或 nullptr
}
```

---

## 二、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 删除倒数第 N 个 | ⬜ | |
| 中间节点 | ⬜ | |
| 相交链表 | ⬜ | |

---

> 💡 **提示：** 链表题多用虚拟头节点简化边界！
