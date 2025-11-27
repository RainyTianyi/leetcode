/*
 * @lc app=leetcode.cn id=2 lang=cpp
 *
 * [2] 两数相加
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
    ListNode *addTwoNumbers(ListNode *l1, ListNode *l2)
    {
        // 记录当前运算的进位
        int temp_carry = 0;

        // 遍历指针
        ListNode *p1 = l1;
        ListNode *p2 = l2;
        ListNode *temp_p = nullptr;

        // 由于遍历到空之前未知哪个链表长，所以统一数据
        while (p1 != nullptr && p2 != nullptr)
        {
            int temp_add = p1->val + p2->val + temp_carry;
            if (temp_add < 10)
            {
                p1->val = temp_add;
                p2->val = temp_add;
                temp_carry = 0;
            }
            else
            {
                temp_carry = 1;
                temp_add = temp_add % 10;
                p1->val = temp_add;
                p2->val = temp_add;
            }

            temp_p = p1;
            p1 = p1->next;
            p2 = p2->next;
        }

        // p1 p2一样长
        if (p1 == nullptr && p2 == nullptr)
        {
            if (temp_carry == 0)
                return l1;
            else
            {
                temp_p->next = new ListNode(1);
                return l1;
            }
        }

        // p1比较长
        if (p2 == nullptr && p1 != nullptr)
        {
            ListNode *p = nullptr;
            while (p1 != nullptr)
            {
                if (temp_carry == 0)
                    return l1;
                else
                {
                    int temp_add = p1->val + temp_carry;
                    if (temp_add < 10)
                    {
                        p1->val = temp_add;
                        temp_carry = 0;
                    }
                    else
                    {
                        temp_carry = 1;
                        temp_add = temp_add % 10;
                        p1->val = temp_add;
                    }

                    p = p1;
                    p1 = p1->next;
                }
            }
            if (temp_carry == 0)
                return l1;
            else
            {
                p->next = new ListNode(1);
                return l1;
            }
        }

        if (p1 == nullptr && p2 != nullptr)
        {
            ListNode *p = nullptr;
            while (p2 != nullptr)
            {
                if (temp_carry == 0)
                    return l2;
                else
                {
                    int temp_add = p2->val + temp_carry;
                    if (temp_add < 10)
                    {
                        p2->val = temp_add;
                        temp_carry = 0;
                    }
                    else
                    {
                        temp_carry = 1;
                        temp_add = temp_add % 10;
                        p2->val = temp_add;
                    }

                    p = p2;
                    p2 = p2->next;
                }
            }
            if (temp_carry == 0)
                return l2;
            else
            {
                p->next = new ListNode(1);
                return l2;
            }
        }

        return nullptr; // 逻辑上上面的 if 覆盖所有情况 但是编译器不认 这一句是必要的
    }
};
// @lc code=end
