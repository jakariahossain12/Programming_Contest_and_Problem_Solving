#include <bits/stdc++.h>
using namespace std;
#define ll long long
const long long mod=998244353;

int main() {
     ll t;
    cin >> t;
    while (t--) {
         ll n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        stack<ll> s;
        ll re=1;
        for (int i = n-1; i >= 0; i--) {
            while (!s.empty()&&s.top()<=a[i]) {
                s.pop();
            }
            s.push(a[i]);
            re=(re*s.size())%mod;
        }
        cout << re << "\n";
    }
}
