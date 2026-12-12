
#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        ll n, x;
        cin >> n >> x;
        vector<ll> a(n);

        for (ll i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        string ans = "";
        ll p = 0;
        
        bool ok = true;

        for (ll i = 0; i < n; i++) {

            ll crr = LLONG_MAX;
            char c = '?';

            if (a[i] >= p) {
                crr = a[i];
                c = '-';
            }

            if (a[i] + x >= p && a[i] + x < crr) {
                crr = a[i] + x;
                c = '+';
            }

            if (a[i] * x >= p && a[i] * x < crr) {
                crr = a[i] * x;
                c = '*';
            }

            if (c == '?') {
                ok = false;
                break;
            }

            p = crr;
            ans += c;
        }

        if (ok)cout<< ans<<endl ;
        else cout<< -1<<endl ;
        
        
    }

    return 0;
}
