/*
 * @lc app=leetcode.cn id=20 lang=cpp
 *
 * [20] 有效的括号
 */

// @lc code=start
class Solution
{
public:
    bool isValid(string s)
    {
        // 奇数直接返回 false
        if (s.size() % 2 == 1)
            return false;
        LineStack charStack;
        for (char temp : s)
        {
            if (temp == '(' || temp == '[' || temp == '{')
            {
                charStack.push(temp);
            }
            else
            {
                if (charStack.isempty())
                    return false;
                if ((temp == ')' && charStack.top() != '(') || (temp == ']' && charStack.top() != '[') || (temp == '}' && charStack.top() != '{'))
                    return false;
                else
                {
                    charStack.pop();
                }
            }
        }
        if (charStack.isempty())
            return true;
        return false;
    }

private:
    // 实现链式栈的代码
    class LineStack
    {
    public:
        LineStack()
        {
            head_ = new Node;
        }

        ~LineStack()
        {
            Node *p = head_;
            while (p != nullptr)
            {
                head_ = head_->next_;
                delete p;
                p = head_;
            }
        }

    public:
        void push(char val)
        {
            Node *node = new Node(val);
            node->next_ = head_->next_;
            head_->next_ = node;
        }

        void pop()
        {
            if (head_->next_ == nullptr)
                throw "Stack is empty!";
            Node *p = head_->next_;
            head_->next_ = p->next_;
            delete p;
        }

        char top() const
        {
            if (head_->next_ == nullptr)
                throw "Stack is empty!";
            return head_->next_->data_;
        }

        bool isempty() const
        {
            return head_->next_ == nullptr;
        }

    private:
        struct Node
        {
            char data_;
            Node *next_;
            Node(char val = '0') : data_(val),
                                   next_(nullptr) {}
        };

        Node *head_;
    };
};

// @lc code=end
