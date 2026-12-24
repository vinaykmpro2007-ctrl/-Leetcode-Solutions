#include <iostream>
using namespace std;

class Solution {
public:
    int fib(int n) {
        if (n <= 1) return n;

        int prev = 0, curr = 1;
        for (int i = 2; i <= n; i++) {
            int next = prev + curr;
            prev = curr;
            curr = next;
        }
        return curr;
    }
};

int main() {
    int n;
    cout << "Enter n: ";

    if (!(cin >> n) || n < 0 || n > 46) {
        cout << "Please enter a number from 0 to 46." << endl;
        return 1;
    }

    Solution s;
    cout << "Fibonacci(" << n << ") = " << s.fib(n) << endl;
    return 0;
}