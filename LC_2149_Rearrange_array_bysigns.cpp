#include <iostream>
#include <vector>
using namespace std;
// Tc=O(n) SC=O(n)(for returning answer)
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        int posindex = 0, negindex = 1;
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                ans[posindex] = nums[i];
                posindex += 2;
            } else {
                ans[negindex] = nums[i];
                negindex += 2;
            }
        }
        return ans;
    }
};

int main() {
    int n;
    cout << "Enter size of array (even number): ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements (half positive, half negative):\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;
    vector<int> result = obj.rearrangeArray(nums);

    cout << "Rearranged array: ";
    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}