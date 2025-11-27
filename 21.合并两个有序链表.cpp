/*
 * @lc app=leetcode.cn id=21 lang=cpp
 *
 * [21] 合并两个有序链表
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
    ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
    {
        ListNode *p1 = list1;
        ListNode *p2 = list2;

        if (p1 == nullptr)
            return p2;
        if (p2 == nullptr)
            return p1;

        ListNode *head = nullptr;
        // 头结点指向初始值较小的链表头节点 记录已经混合后的链表尾节点
        if (list1->val < list2->val)
        {
            head = list1;
            p1 = p1->next;
        }
        else
        {
            head = list2;
            p2 = p2->next;
        }
        ListNode *vhead = head;
        // ListNode *head = (list1->val < list2->val) ? list1 : list2;

        while (p1 != nullptr && p2 != nullptr)
        {
            // 比较当前指向的元素的大小
            if (p1->val < p2->val)
            {
                head->next = p1;
                p1 = p1->next;
                head = head->next;
            }
            else
            {
                head->next = p2;
                p2 = p2->next;
                head = head->next;
            }
        }

        if (p1 == nullptr)
        {
            head->next = p2;
            return vhead;
        }
        else
        {
            head->next = p1;
            return vhead;
        }
    }
};
// @lc code=end
