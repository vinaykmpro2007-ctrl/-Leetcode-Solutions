// optimal solution (check class solution)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// Tc=O(n) SC=O(1)
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0)
              {
              j=i;
              break;
              }
        }
        for(int i=j+1;i<nums.size();i++){
            if(nums[i]!=0){
                swap(nums[i],nums[j]);
                j++;

            }
        }

        
    }
};

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;
    obj.moveZeroes(nums);

    cout << "After moving zeroes: ";
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    return 0;
}