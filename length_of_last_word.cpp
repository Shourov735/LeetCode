#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int lengthOfLastWord(string s)
    {
        int a = 0, n = 0;
        for (int i = s.size() - 1; i >= 0; i--)
        {
            if (s[i] != ' ')
            {
                n = i;
                break;
            }
        }
        for (int i = n - 1; i >= 0; i--)
        {
            if (s[i] == ' ')
            {
                a = i + 1;
                break;
            }
        }
        return n - a + 1;
    }
};
int main()
{
    Solution sol;
    string x;
    cout << "Input: x == ";
    cin >> x;
    cout << "Output: " << sol.lengthOfLastWord(x) << "\n";
    return 0;
}