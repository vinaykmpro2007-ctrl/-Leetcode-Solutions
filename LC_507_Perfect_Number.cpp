#include <iostream>
using namespace std;
// TC=O(sqrt(n)) SC=O(1)
class Solution {
public:
    bool checkPerfectNumber(int num) {
        long long sum = 1;
        for (long long i = 2; i <= num / i; i++) {
            if (num % i == 0) {
                sum += i;
                if (i != num / i)
                    sum += num / i;
            }
        }
        if (num > 1 && sum == num) return true;
        else return false;
    }
};

int main() {
    int num;

    cout << "Enter a number: ";
    if (!(cin >> num)) {
        cout << "Invalid input" << endl;
        return 1;
    }

    Solution obj;

    if (obj.checkPerfectNumber(num))
        cout << num << " is a perfect number" << endl;
    else
        cout << num << " is not a perfect number" << endl;

    return 0;
}