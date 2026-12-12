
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

        vector<pair<int,int>> a;

        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;

            a.push_back({x, i});
        }

        sort(a.rbegin(), a.rend());

        ll ans = 0;
        int c = 1;

        for (int i = 0; i < n; i++) {

            int p = a[i].second;
            ans += abs(c - p);
            c = p;
        }

        cout << ans <<endl;
    }

    return 0;
}
