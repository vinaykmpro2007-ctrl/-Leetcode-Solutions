#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// TC=O(n^2)
// SC=O(n^2) {to reeturn}

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums,int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            // skip duplicate first elements
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            int j = i + 1;
            int k = n - 1;

            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];

                if (sum < target) {
                    j++;
                } else if (sum > target) {
                    k--;
                } else {
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;

                    // skip duplicate second and third elements
                    while (j < k && nums[j] == nums[j - 1]) j++;
                    while (j < k && nums[k] == nums[k + 1]) k--;
                }
            }
        }
        return ans;
    }
};

int main() {
    int n,target;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout<<"Enter the target:";
    cin>>target;

    Solution obj;
    vector<vector<int>> result = obj.threeSum(nums,target);

    if (result.empty()) {
        cout << "No triplets found" << endl;
    } else {
        cout << "Triplets with sum 0:" << endl;
        for (const auto& t : result) {
            cout << "[" << t[0] << ", " << t[1] << ", " << t[2] << "]" << endl;
        }
    }

    return 0;
}