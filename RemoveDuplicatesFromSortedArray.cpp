#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> ans;
        ans.push_back(nums[0]);
        for (int i = 1;i < nums.size();i++) {
            if (nums[i] != nums[i - 1]) {
                ans.push_back(nums[i]);
            }
        }
        nums.resize(ans.size());
        nums.assign(ans.begin(), ans.end());
        return nums.size();
    }
};

int main()
{
    Solution sol;
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0;i < n;i++) cin >> a[i];
    cout << sol.removeDuplicates(a);
    cout << "\n";
    for (int i = 0;i < a.size();i++) cout << a[i] << " ";
    return 0;
}