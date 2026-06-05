#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> ch;
        for (char c : s)
        {
            if (c == '(' || c == '{' || c == '[') ch.push(c);
            else
            {
                if (!ch.empty() && (ch.top() == '(' && c == ')' || ch.top() == '{' && c == '}' || ch.top() == '[' && c == ']'))
                {
                    ch.pop();
                }
                else return false;
            }
        }
        return ch.empty();
    }
};
int main()
{
    Solution sol;
    string s;
    cout << "Input: ";
    cin >> s;
    cout << boolalpha << sol.isValid(s) << "\n";

    return 0;
}