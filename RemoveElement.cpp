#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int removeElement(vector<int>& nums, int val)
    {
        int j = nums.size();
        for (int i = 0; i < j; i++)
        {
            if (val == nums[i])
            {
                if (nums[j - 1] != val)
                    nums[i] = nums[j - 1];
                else i--;
                j--;
            }
        }
        nums.resize(j);
        return j;
    }
};

int main()
{
    Solution sol;
    int n, val;
    cin >> n >> val;
    vector<int> a(n);
    for (int i = 0;i < n;i++) cin >> a[i];
    cout << sol.removeElement(a, val);
    cout << "\n";
    for (int i = 0;i < a.size();i++) cout << a[i] << " ";
    return 0;
}