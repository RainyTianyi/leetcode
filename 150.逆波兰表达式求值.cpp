/*
 * @lc app=leetcode.cn id=150 lang=cpp
 *
 * [150] 逆波兰表达式求值
 */

// @lc code=start
class Solution
{
public:
    int evalRPN(vector<string> &tokens)
    {
        int result = 0;
        LineStack intStack;
        for (const string temp : tokens)
        {
            // 当前输入的是符号，则出栈并运算
            if (temp[0] == '+' || temp[0] == '*' || temp[0] == '/' || (temp[0] == '-' && temp.size() == 1))
            {
                int left, right;
                right = intStack.top();
                intStack.pop();
                left = intStack.top();
                intStack.pop();

                result = calculate(left, right, temp[0]);
                intStack.push(result);
            }
            else
            {
                int val = std::stoi(temp);
                intStack.push(val);
            }
        }
        if (!intStack.isempty())
            result = intStack.top();
        return result;
    }

private:
    // 计算函数
    int calculate(int a, int b, char sign)
    {
        int result = 0;
        switch (sign)
        {
        case '+':
            result = a + b;
            break;
        case '-':
            result = a - b;
            break;
        case '*':
            result = a * b;
            break;
        case '/':
            result = a / b;
            break;
        default:
            break;
        }
        return result;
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
        void push(int val)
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

        int top() const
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
            int data_;
            Node *next_;
            Node(int val = 0) : data_(val),
                                next_(nullptr) {}
        };

        Node *head_;
    };
};

// @lc code=end
