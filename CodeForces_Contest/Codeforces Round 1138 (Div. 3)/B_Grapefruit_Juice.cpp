
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        ll p;
        cin >> n >> k >> p;

        vector<ll> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        ll ans = 0;
        int i = 0;

        
        while (i + k <= n) {
            ll sum = 0;

            for (int j = i; j < i + k; j++) {
                sum += a[j];
            }

            if (p > sum) {
                ans += p;
                i += k;
            } 
            else {
                break;
            }
        }

        while (i < n) {
            ans += a[i];
            i++;
        }

        cout << ans << '\n';
    }

    return 0;
}
