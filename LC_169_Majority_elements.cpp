
#include <iostream>
#include <vector>
using namespace std;
// Tc=O(n) SC=O(1)
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0;
        int ele = nums[0];

        for (int i = 0; i < nums.size(); i++) {
            if (cnt == 0) {
                ele = nums[i];
                cnt = 1;
            }
            else if (nums[i] == ele) {
                cnt++;
            }
            else {
                cnt--;
            }
        }

        return ele;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;

    cout << obj.majorityElement(nums) << endl;

    return 0;
}