#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
// TC=O(logn)
// SC=O(1)
class Solution {
public:
    // Traditional binary search
    int searchInsert(vector<int>& nums, int target) {
        int low = 0, high = nums.size();
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] >= target)
                high = mid;
            else
                low = mid + 1;
        }
        return low;
    }

    // STL
    int searchInsertSTL(vector<int>& nums, int target) {
        return lower_bound(nums.begin(), nums.end(), target) - nums.begin();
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
    cout << "Traditional: " << s.searchInsert(nums, target) << '\n';
    cout << "STL: " << s.searchInsertSTL(nums, target) << '\n';
}