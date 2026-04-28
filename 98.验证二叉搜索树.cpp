/*
 * @lc app=leetcode.cn id=98 lang=cpp
 *
 * [98] 验证二叉搜索树
 */

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution
{
public:
    bool isValidBST(TreeNode *root)
    {
        if (!root)
            return true;
        // 检查左子树最大值 < root->val
        if (root->left && getPreNodeVal(root) >= root->val)
            return false;
        // 检查右子树最小值 > root->val
        if (root->right && getLastNodeVal(root) <= root->val)
            return false;
        // 递归验证左右子树
        return isValidBST(root->left) && isValidBST(root->right);
    }
    // 获取root的前驱节点值，默认左孩子不为空
    int getPreNodeVal(TreeNode *root)
    {
        TreeNode *p = root->left;
        TreeNode *cur = nullptr;
        while (p != nullptr)
        {
            cur = p;
            p = p->right;
        }
        return cur->val;
    }
    // 获取root的后继节点值，默认右孩子不为空
    int getLastNodeVal(TreeNode *root)
    {
        TreeNode *p = root->right;
        TreeNode *cur = nullptr;
        while (p != nullptr)
        {
            cur = p;
            p = p->left;
        }
        return cur->val;
    }
};
// @lc code=end
