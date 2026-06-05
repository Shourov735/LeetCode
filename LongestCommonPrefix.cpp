#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s = "";
        for (int i = 0; i < strs.front().size();i++)
        {
            char test = strs.front()[i];
            for (int j = 1; j < strs.size(); j++)
            {
                if (strs[j].size() <= i || strs[j][i] != test) return s;
            }
            s += test;
        }
        return s;
    }
};

int main()
{
    Solution sol;
    int x;
    cout << "How many strings: ";
    cin >> x;
    vector<string> strs(x);
    for (int i = 0; i < x; i++)
    {
        cin >> strs[i];
    }

    cout << "Output: " << sol.longestCommonPrefix(strs) << "\n";
    return 0;
}
