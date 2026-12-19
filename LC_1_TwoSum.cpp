// Two Sum - hashing solution, O(n) time, O(n) space
#include <bits/stdc++.h>
using namespace std;
// Tc=O(n) SC=O(1)
class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        unordered_map<int, int> seen; // value -> index

        for (int i = 0; i < (int)nums.size(); i++)
        {
            int need = target - nums[i];
            if (seen.count(need))
            {
                return {seen[need], i};
            }
            seen[nums[i]] = i;
        }

        return {};
    }
};

int main()
{
    int n, target;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    cout << "Enter target: ";
    cin >> target;

    Solution sol;
    vector<int> ans = sol.twoSum(nums, target);

    if (ans.empty())
    {
        cout << "No pair found\n";
    }
    else
    {
        cout << "Indices: " << ans[0] << " " << ans[1] << "\n";
    }
    return 0;
}