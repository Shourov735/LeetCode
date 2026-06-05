#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int romanToInt(string s) {
        int n = s.length(), integer = 0;
        for (int i = 0; i < n;i++)
        {
            if (s[i] == 'I')
            {
                if (s[i + 1] == 'V') integer -= 1;
                else if (s[i + 1] == 'X') integer -= 1;
                else integer += 1;
            }
            else if (s[i] == 'V')
            {
                integer += 5;
            }
            else if (s[i] == 'X')
            {
                if (s[i + 1] == 'L') integer -= 10;
                else if (s[i + 1] == 'C') integer -= 10;
                else integer += 10;
            }
            else if (s[i] == 'L')
            {
                integer += 50;
            }
            else if (s[i] == 'C')
            {
                if (s[i + 1] == 'D') integer -= 100;
                else if (s[i + 1] == 'M') integer -= 100;
                else integer += 100;
            }
            else if (s[i] == 'D')
            {
                integer += 500;
            }
            else if (s[i] == 'M')
            {
                integer += 1000;
            }
        }
        return integer;
    }
};

int main()
{
    Solution sol;
    string x;
    cout << "Input: x == ";
    cin >> x;
    cout << "Output: " << sol.romanToInt(x) << "\n";
    return 0;
}
