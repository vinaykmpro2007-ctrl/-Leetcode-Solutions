#include <iostream>
#include <vector>
using namespace std;
// TC=O(n log log n)
// SC=O(n)
class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2) return 0;

        vector<bool> isPrime(n, true);
        int count = 0;

        for (long long p = 2; p < n; ++p) {
            if (!isPrime[p]) continue;
            count++;
            for (long long m = p * p; m < n; m += p)
                isPrime[m] = false;
        }
        return count;
    }
};

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    Solution s;
    cout << "Number of primes less than " << n << ": " << s.countPrimes(n) << endl;
    return 0;
}