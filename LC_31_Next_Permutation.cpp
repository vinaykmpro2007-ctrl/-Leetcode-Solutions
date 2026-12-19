#include<bits/stdc++.h>
using namespace std;
// Tc=O(3n) SC=O(1)
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ind = -1;
        int n = nums.size();

        // 1. Find the pivot
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                ind = i;
                break;
            }
        }

        // 2. Last permutation: wrap around to the first
        if (ind == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // 3. Swap pivot with next larger element on its right
        for (int i = n - 1; i > ind; i--) {
            if (nums[i] > nums[ind]) {
                swap(nums[i], nums[ind]);
                break;
            }
        }

        // 4. Reverse the suffix
        reverse(nums.begin() + ind + 1, nums.end());
    }
};

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    sol.nextPermutation(nums);

    cout << "Next permutation: ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}