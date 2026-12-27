#include <iostream>
#include <vector>
using namespace std;
// TC=O(n)
// SC=O(1)
class Solution {
public:
    bool check(vector<int>& nums) {
        int drops = 0, n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] > nums[(i + 1) % n])
                drops++;
        }
        return drops <= 1;
    }
};

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    Solution s;
    cout << (s.check(nums) ? "true" : "false") << endl;
    return 0;
}