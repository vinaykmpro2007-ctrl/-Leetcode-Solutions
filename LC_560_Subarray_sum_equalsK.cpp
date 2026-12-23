#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
// TC=O(N*logn) SC=O(n)
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;   // prefix sum -> how many times seen
        int presum = 0, cnt = 0;
        mpp[0] = 1;                    // empty prefix

        for (int i = 0; i < nums.size(); i++) {
            presum += nums[i];
            int remove = presum - k;
            cnt += mpp[remove];        // subarrays ending at i with sum k
            mpp[presum] += 1;
        }

        return cnt;
    }
};

int main() {
    int n, k;

    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter k: ";
    cin >> k;

    Solution obj;
    cout << "Number of subarrays with sum " << k << " = "
         << obj.subarraySum(nums, k) << endl;

    return 0;
}