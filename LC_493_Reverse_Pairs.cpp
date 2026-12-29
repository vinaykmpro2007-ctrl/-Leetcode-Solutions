#include <bits/stdc++.h>
using namespace std;
// TC=O(nlogn)
// SC=O(1)
class Solution {
public:
    int reversePairs(vector<int>& nums) {
        if (nums.empty()) return 0;
        return merge_sort(nums, 0, nums.size() - 1);
    }

    int countPairs(vector<int>& nums, int low, int mid, int high) {
        int right = mid + 1;
        int count = 0;
        for (int i = low; i <= mid; i++) {
            while (right <= high && nums[i] > 2LL * nums[right]) right++;
            count += right - (mid + 1);
        }
        return count;
    }

    void merge_sorts(vector<int>& nums, int low, int mid, int high) {
        vector<int> temp;
        int left = low;
        int right = mid + 1;
        while (left <= mid && right <= high) {
            if (nums[left] <= nums[right]) temp.push_back(nums[left++]);
            else temp.push_back(nums[right++]);
        }
        while (left <= mid) temp.push_back(nums[left++]);
        while (right <= high) temp.push_back(nums[right++]);
        for (int i = low; i <= high; i++) nums[i] = temp[i - low];
    }

    int merge_sort(vector<int>& nums, int low, int high) {
        if (low >= high) return 0;
        int mid = low + (high - low) / 2;
        int count = merge_sort(nums, low, mid);
        count += merge_sort(nums, mid + 1, high);
        count += countPairs(nums, low, mid, high);
        merge_sorts(nums, low, mid, high);
        return count;
    }
};

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) cin >> nums[i];

    Solution obj;
    cout << "Number of reverse pairs: " << obj.reversePairs(nums) << endl;
    return 0;
}