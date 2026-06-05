#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string addBinary(string a, string b)
    {
        string sumStr;
        int carry = 0;
        for (int i = a.size() - 1, j = b.size() - 1; i >= 0 || j >= 0; i--, j--)
        {
            int x, y;
            x = i >= 0 ? a[i] - '0' : 0;
            y = j >= 0 ? b[j] - '0' : 0;
            int sum = x + y + carry;
            carry = 0;
            if (sum == 0 || sum == 1)
                sumStr += sum + '0';
            else if (sum == 2)
            {
                sumStr += '0';
                carry = 1;
            }
            else if (sum == 3)
            {
                sumStr += '1';
                carry = 1;
            }
        }
        if (carry == 1)
            sumStr += '1';
        reverse(sumStr.begin(), sumStr.end());
        return sumStr;
    }
};

int main()
{
    Solution sol;
    string a, b;
    cout << "Input: a == ";
    cin >> a;
    cout << "Input: b == ";
    cin >> b;
    cout << "Output: " << sol.addBinary(a, b) << "\n";
    return 0;
}