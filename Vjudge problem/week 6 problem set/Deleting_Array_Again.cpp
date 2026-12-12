
#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<ll> a(n), c(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (int i = 0; i < n; i++) {
            cin >> c[i];
        }

        ll ans = 0;
        ll mn = c[0];

        for (int i = 0; i < n; i++) {
            mn = min(mn, c[i]);
            ans += a[i] * mn;
        }

        cout << ans <<endl;
    }

    return 0;
}
