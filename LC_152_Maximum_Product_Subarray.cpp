#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;
// TC=O(n)
// SC=O(1)
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = INT_MIN;
        int prefix = 1, suffix = 1;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            // A zero breaks the product, so start again
            if (prefix == 0) prefix = 1;
            if (suffix == 0) suffix = 1;

            prefix *= nums[i];          // left to right
            suffix *= nums[n - i - 1];  // right to left

            maxi = max(maxi, max(prefix, suffix));
        }
        return maxi;
    }
};

int main() {
    int n;
    cout << "Enter the number of elements: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid size" << endl;
        return 1;
    }

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int& x : nums) {
        if (!(cin >> x)) {
            cout << "Invalid element" << endl;
            return 1;
        }
    }

    Solution obj;
    cout << "Maximum product subarray: " << obj.maxProduct(nums) << endl;
    return 0;
}