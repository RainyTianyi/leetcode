/*
 * @lc app=leetcode.cn id=19 lang=cpp
 *
 * [19] 删除链表的倒数第 N 个结点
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
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        // 创建虚拟头结点
        ListNode* virtual_head = new ListNode(0);
        virtual_head->next = head;

        ListNode* pre = virtual_head;
        ListNode* p = virtual_head;
        ListNode* target = head;

        // p 指向正数第 n 个节点
        for(int i = 0; i < n; i++)
        {
            p = p->next;
        }

        // target 指向倒数第 n 个节点
        // pre 指向 target 前一个节点
        while(p->next != nullptr)
        {
            p = p->next;
            pre = target;
            target= target->next;
        }

        pre->next = target->next;
        delete target;

        head = virtual_head->next;
        return head;
    }
};
// @lc code=end

