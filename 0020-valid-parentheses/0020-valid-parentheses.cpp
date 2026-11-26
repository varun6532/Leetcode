
class Solution {
public:
    bool isValid(string s)
    {
        char st[s.length() + 1];
        int top = -1;

        for(int i = 0; i < s.length(); i++)
        {
            char ch = s[i];

            if(ch == '(' || ch == '{' || ch == '[')
            {
                st[++top] = ch;
            }
            else
            {
                if(top == -1)
                    return false;

                char x = st[top--];

                if((x == '(' && ch != ')') ||
                   (x == '{' && ch != '}') ||
                   (x == '[' && ch != ']'))
                {
                    return false;
                }
            }
        }

        return top == -1;
    }
};
