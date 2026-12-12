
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

        vector<ll> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll g = 0;

        for (int i = 1; i < n; i++) {
            ll diff = a[i] - a[i - 1];
            g = __gcd(g, diff);
        }

        ll ans = 0;

        for (int i = 1; i < n; i++) {
            ans += (a[i] - a[i-1])/g - 1;
        }

        cout << ans <<endl;
    }

    return 0;
}
