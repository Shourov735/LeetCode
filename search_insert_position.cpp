#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int searchInsert(const vector<int> &nums, int target)
    {
        if (target < nums[0] || target == nums[0])
            return 0;
        if (target > nums[nums.size() - 1])
            return nums.size();
        for (int i = 1; i < nums.size(); i++)
        {
            if (target == nums[i] || (target > nums[i - 1] && target < nums[i]))
                return i;
        }
        return -1;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;
    vector<int> myNums = {2, 7, 11, 15};
    int myTarget = 9;

    cout << sol.searchInsert(myNums, myTarget);

    return 0;
}