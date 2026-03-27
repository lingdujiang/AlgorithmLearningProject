# 删除倒数第 N 个节点模板 - 双指针

## 标准模板

```cpp
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head);
        ListNode *first = head, *second = &dummy;
        
        for (int i = 0; i < n; i++) {
            first = first->next;
        }
        
        while (first) {
            first = first->next;
            second = second->next;
        }
        
        second->next = second->next->next;
        return dummy.next;
    }
};
```

## 核心思想
**first 先走 n 步，然后同时走，first 到尾时 second 就是要删的前一个**
