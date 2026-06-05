#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    /*bool isPalindrome(int x)
    {
        if (x < 0) return false;
        if (x <= 0 && x <= 9) return true;
        vector<int> digits;
        while (x > 0)
        {
            digits.push_back(x % 10);
            x /= 10;
        }
        int n = digits.size();
        for (int i = 0; i < n/2; i++)
        {
            if(digits[i]!=digits[n-i-1]) return false;
        }
        return true;
    }*/
    /*bool isPalindrome(int x)
    {
         string str = to_string(x);
         string r = str;
         reverse(r.begin(),r.end());
         return str == r;
    }*/
    bool isPalindrome(int x)
    {
        if (x < 0 || (x % 10 == 0 && x != 0))
            return false;
        int r = 0;
        while (r < x)
        {
            r = 10 * r + x % 10;
            x /= 10;
        }
        return (x == r || x == r / 10);
    }
};

int main()
{
    Solution sol;
    int x;
    cout << "Input: x = ";
    cin >> x;
    cout << boolalpha << sol.isPalindrome(x) << "\n";

    return 0;
}
