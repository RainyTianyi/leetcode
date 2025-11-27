/*
 * @lc app=leetcode.cn id=61 lang=c
 *
 * [61] 旋转链表
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* rotateRight(struct ListNode* head, int k) {
    int count = 1;
    struct ListNode *p = head;

    if (head == NULL)
        return head;

    //使 p 指向末尾节点，并记录列表元素个数 count
    while(p->next != NULL)
    {
        count++;
        p = p->next;
    }

    //成环
    p->next = head;

    k = k % count;
    int temp = count - k;
    for (int i = 0; i < temp; i++)
    {
        head = head->next;
        p = p->next;
    }
    p->next = NULL;

    return head;
}
// @lc code=end

