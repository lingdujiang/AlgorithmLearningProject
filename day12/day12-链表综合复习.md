# Day 12 - 链表综合复习

**学习目标：** 链表模块收官  
**预计时间：** 1-1.5 小时  

---

## 一、链表题型总结

| 题型 | 典型题目 | 核心思路 |
|------|----------|----------|
| 反转 | 反转链表 | 三指针迭代 |
| 环检测 | 环形链表 | 快慢指针 |
| 合并 | 合并两个有序链表 | 虚拟头节点 |
| 删除 | 删除倒数第 N 个 | 双指针间隔 n |
| 中点 | 链表中点 | 快慢指针 |
| 相交 | 相交链表 | 双指针换向 |

---

## 二、核心模板默写

### 反转链表
```cpp
ListNode* reverseList(ListNode* head) {
    ListNode *prev = nullptr, *curr = head;
    while (curr) {
        ListNode *nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }
    return prev;
}
```

### 快慢指针找中点
```cpp
ListNode* middleNode(ListNode* head) {
    ListNode *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}
```

---

## 三、打卡记录

| 项目 | 完成情况 | 用时 |
|------|----------|------|
| 模板默写 | ⬜ | |
| 补充练习 | ⬜ | |

---

> 🎉 **恭喜！链表模块 3 天学完！**  
> 明天进入**二叉树模块**！
