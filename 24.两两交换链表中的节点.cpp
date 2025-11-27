/*
 * @lc app=leetcode.cn id=24 lang=cpp
 *
 * [24] 两两交换链表中的节点
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution
{
public:
    ListNode *swapPairs(ListNode *head)
    {
        if (head == nullptr || head->next == nullptr)
            return head;
        ListNode *virtual_head = new ListNode(0);
        virtual_head->next = head;
        ListNode *pre = virtual_head;
        ListNode *p = head;
        ListNode *q = head->next;
        while (q->next != nullptr)
        {
            pre->next = q;
            p->next = q->next;
            q->next = p;
            pre = p;
            p = p->next;
            q = p->next;
            if (q == nullptr)
                break;
        }
        if (q != nullptr)
        {
            pre->next = q;
            p->next = q->next;
            q->next = p;
        }
        return virtual_head->next;
    }
};
// @lc code=end

