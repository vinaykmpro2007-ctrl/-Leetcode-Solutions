#include <iostream>
#include <vector>
using namespace std;
// TC=O(n) SC=O(n)
class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ansrows;
        long long ans = 1;
        ansrows.push_back(ans);
        for (int col = 1; col <= rowIndex; col++) {
            ans = ans * (rowIndex - col + 1);
            ans = ans / col;
            ansrows.push_back(ans);
        }
        return ansrows;
    }
};

int main() {
    int rowIndex;
    cout << "Enter rowIndex (0-33): ";
    if (!(cin >> rowIndex) || rowIndex < 0 || rowIndex > 33) {
        cout << "Invalid input." << endl;
        return 1;
    }

    Solution obj;
    vector<int> row = obj.getRow(rowIndex);

    cout << "[";
    for (size_t i = 0; i < row.size(); i++) {
        if (i > 0) cout << ",";
        cout << row[i];
    }
    cout << "]" << endl;

    return 0;
}