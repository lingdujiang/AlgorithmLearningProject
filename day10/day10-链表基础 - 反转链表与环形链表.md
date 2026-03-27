# Day 10 - 链表基础：反转链表与环形链表

**学习目标：** 掌握链表基础操作  
**预计时间：** 1.5-2 小时  
**今日刷题：** 2 道简单 + 1 道中等

---

## 一、链表节点定义

```cpp
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
```

---

## 二、今日必刷题

### 题目 1：反转链表（LeetCode 206）⭐⭐⭐

**题目：** 给你单链表的头节点 head，请你反转链表，并返回反转后的链表。

**示例：**
```
输入：1 -> 2 -> 3 -> 4 -> 5
输出：5 -> 4 -> 3 -> 2 -> 1
```

**代码模板（迭代法）：**

```cpp
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode *prev = nullptr, *curr = head;
        
        while (curr) {
            ListNode *nextTemp = curr->next;  // 保存下一个节点
            curr->next = prev;                 // 反转指针
            prev = curr;                       // prev 前移
            curr = nextTemp;                   // curr 前移
        }
        
        return prev;  // prev 是新的头节点
    }
};
```

**记忆口诀：** 一保存，二反转，三前移

---

### 题目 2：环形链表（LeetCode 141）⭐⭐

**题目：** 判断链表中是否有环。

**代码模板（快慢指针）：**

```cpp
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if (!head || !head->next) return false;
        
        ListNode *slow = head, *fast = head;
        
        while (fast && fast->next) {
            slow = slow->next;           // 慢指针走一步
            fast = fast->next->next;     // 快指针走两步
            
            if (slow == fast) return true;  // 相遇，有环
        }
        
        return false;  // 无环
    }
};
```

---

### 题目 3：合并两个有序链表（LeetCode 21）⭐⭐

**题目：** 将两个升序链表合并为一个新的升序链表并返回。

**代码模板：**

```cpp
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);  // 虚拟头节点
        ListNode *tail = &dummy;
        
        while (l1 && l2) {
            if (l1->val < l2->val) {
                tail->next = l1;
                l1 = l1->next;
            } else {
                tail->next = l2;
                l2 = l2->next;
            }
            tail = tail->next;
        }
        
        tail->next = l1 ? l1 : l2;  // 接上剩余部分
        return dummy.next;
    }
};
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 | 正确率 |
|------|----------|------|--------|
| 反转链表 | ⬜ | | |
| 环形链表 | ⬜ | | |
| 合并两个有序链表 | ⬜ | | |

---

> 💡 **提示：** 链表题画图最重要！
