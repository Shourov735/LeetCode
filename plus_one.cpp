#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> plusOne(vector<int> &digits)
    {

        int i = 1;
        while (i <= digits.size() && digits[digits.size() - i] == 9)
        {
            digits[digits.size() - i] = 0;
            i++;
        }
        if (i <= digits.size())
            digits[digits.size() - i]++;
        else
        {
            digits[0] = 1;
            digits.push_back(0);
        }
        return digits;
    }
};

int main()
{
    Solution sol;
    vector<int> myNums = {9, 9, 9, 9};
    vector<int> a = sol.plusOne(myNums);
    for (int i = 0; i < a.size(); i++)
        cout << a[i] << " ";

    return 0;
}
