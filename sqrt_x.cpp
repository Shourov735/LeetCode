#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int mySqrt(int x)
    {
        unsigned int i;
        for (i = 0; i <= 46341; i++)
        {
            cout << i * i << "\n";
            if (i * i > x)
                break;
        }
        return i - 1;
    }
};

int main()
{
    Solution sol;
    int x;
    cin >> x;
    cout << sol.mySqrt(x);
    return 0;
}