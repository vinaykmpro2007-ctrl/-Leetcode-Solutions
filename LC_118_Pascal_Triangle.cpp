#include <iostream>
#include <vector>
using namespace std;
// TC=O(n*n) SC=O(n*n) (to return answer)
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

    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> pascal;
        for (int i = 0; i < numRows; i++) {
            pascal.push_back(getRow(i));
        }
        return pascal;
    }
};

int main() {
    int numRows;
    cout << "Enter number of rows: ";
    cin >> numRows;

    Solution obj;
    vector<vector<int>> pascal = obj.generate(numRows);

    for (const auto& row : pascal) {
        for (int value : row) {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}