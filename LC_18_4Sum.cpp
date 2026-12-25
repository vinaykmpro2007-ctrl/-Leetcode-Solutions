#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// SC=O(n^2) 
// TC=O(n^2){to return answer}
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            for (int j = i + 1; j < n; j++) {
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;

                int k = j + 1, l = n - 1;
                while (k < l) {
                    long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];

                    if (sum < target) k++;
                    else if (sum > target) l--;
                    else {
                        ans.push_back({nums[i], nums[j], nums[k], nums[l]});
                        k++;
                        l--;
                        while (k < l && nums[k] == nums[k - 1]) k++;
                        while (k < l && nums[l] == nums[l + 1]) l--;
                    }
                }
            }
        }
        return ans;
    }
};

int main() {
    int n, target;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << "Enter the target: ";
    cin >> target;

    Solution obj;
    vector<vector<int>> res = obj.fourSum(nums, target);

    if (res.empty()) {
        cout << "No quadruplets found" << endl;
    } else {
        cout << "Quadruplets:" << endl;
        for (const auto& q : res) {
            cout << "[" << q[0] << ", " << q[1] << ", " << q[2] << ", " << q[3] << "]" << endl;
        }
    }
    return 0;
}