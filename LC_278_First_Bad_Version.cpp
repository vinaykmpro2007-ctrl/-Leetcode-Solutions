#include <iostream>
using namespace std;

int bad;   // first bad version, used only for testing
// TC=O(logn) SC=O(1)
bool isBadVersion(int version) {
    return version >= bad;
}

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (isBadVersion(mid))
                high = mid;        // mid may be the first bad one
            else
                low = mid + 1;     // first bad one is after mid
        }
        return low;
    }
};

int main() {
    int n;

    cout << "Enter total number of versions: ";
    cin >> n;

    cout << "Enter the first bad version (1 to " << n << "): ";
    cin >> bad;

    Solution s;
    cout << "First bad version is " << s.firstBadVersion(n) << endl;
    return 0;
}