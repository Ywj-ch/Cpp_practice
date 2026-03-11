#include<bits/stdc++.h>

using namespace std;

int main() {
    char c;
    int n;
    cin >> c >> n;
    getchar();
    vector<string> word(n);
    for (int i = 0; i < n; i++) {
        getline(cin, word[i]);
    }
    bool isSame = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (word[i][j] != word[n - 1 - i][n - 1 - j]) {
                isSame = false;
                break;
            }
        }
        if (!isSame) {
            break;
        }
    }
    if (isSame) cout << "bu yong dao le" << endl;
    for (int i = n - 1; i >= 0; i--) {
        for (int j = n - 1; j >= 0; j--) {
            if (word[i][j] == ' ') {
                cout << ' ';
            } else {
                cout << c;
            }
        }
        cout << endl;
    }
    return 0;
}