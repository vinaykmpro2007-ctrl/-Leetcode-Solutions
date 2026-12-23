#include <iostream>
#include <vector>
#include <climits>
using namespace std;
// TC=O(2N) SC=O(1)
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1 = 0, cnt2 = 0;
        int ele1 = INT_MIN, ele2 = INT_MIN;

        // Find two candidates
        for (int x : nums) {
            if (cnt1 == 0 && x != ele2) {
                cnt1 = 1;
                ele1 = x;
            }
            else if (cnt2 == 0 && x != ele1) {
                cnt2 = 1;
                ele2 = x;
            }
            else if (x == ele1) cnt1++;
            else if (x == ele2) cnt2++;
            else {
                cnt1--;
                cnt2--;
            }
        }

        // Verify the candidates
        cnt1 = 0; cnt2 = 0;
        for (int x : nums) {
            if (x == ele1) cnt1++;
            else if (x == ele2) cnt2++;
        }

        vector<int> ans;
        int mini = nums.size() / 3 + 1;
        if (cnt1 >= mini) ans.push_back(ele1);
        if (cnt2 >= mini) ans.push_back(ele2);
        return ans;
    }
};

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution s;
    vector<int> ans = s.majorityElement(nums);

    if (ans.empty()) {
        cout << "No majority element";
    } else {
        cout << "Majority elements: ";
        for (int x : ans) cout << x << " ";
    }
    return 0;
}