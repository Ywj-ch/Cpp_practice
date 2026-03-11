#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int bitwiseComplement(int n) {
        vector<int> v;
        while (n != 0) {
            if ((n & 1) == 0) v.push_back(1);
            else v.push_back(0);
            n = n >> 1; 
        }
        reverse(v.begin(), v.end());
        int res = 0;
        for (int i = v.size() - 1; i >= 0; i--) {
            res += v[i] * pow(2, v.size() - i - 1);
        }
        return res;
    }
};

int main() {
    Solution solution;
    int res = solution.bitwiseComplement(5);
    cout << res << endl;
    return 0;
}
