#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
// TC=O(logn)
// SC=O(1)
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int lb = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
        if (lb == (int)nums.size() || nums[lb] != target) return {-1, -1};
        int ub = upper_bound(nums.begin(), nums.end(), target) - nums.begin();
        return {lb, ub - 1};
    }
};

int main() {
    int n;
    cout << "Enter size: ";
    if (!(cin >> n) || n < 0) return 1;

    vector<int> nums(n);
    cout << "Enter sorted elements: ";
    for (int& v : nums) cin >> v;

    int target;
    cout << "Enter target: ";
    cin >> target;

    Solution s;
    vector<int> result = s.searchRange(nums, target);
    cout << result[0] << ' ' << result[1] << '\n';
}