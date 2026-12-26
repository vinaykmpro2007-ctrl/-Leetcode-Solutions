#include <iostream>
#include <vector>
using namespace std;
//  TC: O(m+n)
//  SC: O(m+n) including input, O(1) auxiliary for merge
class Solution {
public:
    
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1, j = n - 1, k = m + n - 1;

       
        while (j >= 0) {
            if (i >= 0 && nums1[i] > nums2[j])
                nums1[k--] = nums1[i--];
            else
                nums1[k--] = nums2[j--];
        }
    }
};

int main() {
    int m, n;

    cout << "Enter size of first array (m): ";
    cin >> m;
    cout << "Enter size of second array (n): ";
    cin >> n;


    vector<int> nums1(m + n, 0);
    vector<int> nums2(n);

    
    cout << "Enter " << m << " sorted elements of first array: ";
    for (int i = 0; i < m; i++)
        cin >> nums1[i];


    cout << "Enter " << n << " sorted elements of second array: ";
    for (int i = 0; i < n; i++)
        cin >> nums2[i];

    Solution s;
    s.merge(nums1, m, nums2, n);

   
    cout << "Merged array: ";
    for (int x : nums1)
        cout << x << " ";
    cout << endl;

    return 0;
}

