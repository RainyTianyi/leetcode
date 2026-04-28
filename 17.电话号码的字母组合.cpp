/*
 * @lc app=leetcode.cn id=17 lang=cpp
 *
 * [17] 电话号码的字母组合
 */

// @lc code=start
/* #include <bits/stdc++.h>
using namespace std;
 */
class Solution
{
public:
    // 记录各个数字对应的字母的排序，a为0
    int digit_key[11] = {0, 0, 0, 3, 6, 9, 12, 15, 19, 22, 26};
    // 记录所有的字母
    vector<vector<char>> alpha_groups;
    // 存储输出的字符串
    string out;
    vector<string> outs;
    // 记录总共的组数
    int group_num = 0;

    vector<string> letterCombinations(string digits)
    {
        for (char ch : digits)
        {
            int num = ch - '0';
            vector<char> vec;
            for (int k = digit_key[num]; k < digit_key[num + 1]; k++)
            {
                vec.push_back('a' + k);
            }
            alpha_groups.push_back(vec);
            vec.clear();
        }

        group_num = alpha_groups.size();
        dfs(0);

        return outs;
    }

    void dfs(int i)
    {
        if (i == group_num)
        {
            outs.push_back(out);
            return;
        }
        vector<char> cur_alphas = alpha_groups[i];
        for (char alpha : cur_alphas)
        {
            out.push_back(alpha);
            dfs(i + 1);
            out.pop_back();
        }
        return;
    }
};
// @lc code=end
