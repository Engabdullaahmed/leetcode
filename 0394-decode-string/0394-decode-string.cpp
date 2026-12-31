class Solution
{
    public:
        string decodeString(string s)
        {
            stack<string> st;

            string s2;
            for (int i = s.size() - 1; i >= 0; i--)
            {
                if (s[i] == ']')
                {
                    st.push("]");
                }
                else if (s[i] == '[')
                {
                    s2 = "";
                    while (!st.empty() && st.top() != "]")
                    {
                        s2 += st.top();
                        st.pop();
                    }
                    if (!st.empty())
                    {
                        st.pop();
                    }
                }
                else if (isalpha(s[i]))
                {
                    st.push(string(1, s[i]));
                }
                else
                {
                    string counter = "";
                    while (i>=0&&isdigit(s[i]) )
                    {
                        counter += s[i];
                        i--;
                    }
                    i++;
                    reverse(counter.begin(), counter.end());
                    int counter2 = stoi(counter);
                    string s3 = s2;
                    counter2--;
                    while (counter2 > 0)
                    {
                        s2 += s3;
                        counter2--;
                    }
                    st.push(s2);
                    s2 = "";
                    s3 = "";
                }
            }
            string res;

            while (!st.empty())
            {

                res += st.top();
                st.pop();
            }
            return res;
        }
};