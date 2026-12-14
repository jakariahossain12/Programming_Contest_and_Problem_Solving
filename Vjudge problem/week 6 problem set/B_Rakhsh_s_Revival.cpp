#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m, k;
        cin >> n >> m >> k;

        string s;
        cin >> s;

        int ans = 0;
        int z = 0;

        for (int i = 0; i < n; i++) {

            if (s[i] == '0') {
                z++;
            } 
            else {
                z = 0;
            }

            if (z == m) {
                ans++;

                z = 0;
                i += k - 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}