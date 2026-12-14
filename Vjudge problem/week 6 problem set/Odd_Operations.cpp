#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int n = s.size();
        int ld = s[n - 1] - '0';  

        if (ld % 2 != 0) {
            cout << 0 <<endl;
            continue;
        }

        bool odd = false;
        int mxd = -1;

        for (auto c : s) {
            int d = c - '0';

            if (d % 2 != 0) {
                odd = true;
            }

            if (d > mxd) {
                mxd = d;
            }
        }

        if (odd) {
            cout << 1 <<endl;
            continue;
        }

        if (n == 1) {
            cout << -1 <<endl;
            continue;
        }

        if (mxd > ld) {
            cout << 2 <<endl;
        } 
        else {
            cout << 3 <<endl;
        }
    }

    return 0;
}