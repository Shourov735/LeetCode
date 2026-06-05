#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int strStr(string_view haystack, string_view needle)
    {
        if (haystack.size() < needle.size())
            return -1;
        if (needle.size() == 0)
            return 0;
        for (int i = 0; i <= haystack.size() - needle.size(); i++)
        {
            int check = 0;
            for (int h = i, j = 0; j < needle.size(); j++, h++)
            {
                if (haystack[h] != needle[j])
                {
                    check = -1;
                    break;
                }
            }
            if (check != -1)
                return i;
        }
        return -1;
    }
    /*
    int strStr(string_view haystack, string_view needle)
    {
        return haystack.find(needle);
    }
    */
};

int main()
{
    Solution sol;
    string s1, s2;
    cin >> s1 >> s2;
    cout << sol.strStr(s1, s2);
    return 0;
}