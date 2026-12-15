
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

        vector<int> a(n);

        for (auto &i : a) cin >> i;

        vector<int> v(n + 2);

        int ans = 0;
       

        for (int i = 0; i < n; i++) {
           
            if(a[i]== 1 || v[a[i] - 1] == 1){
                ans++;
                v[a[i]] = 1;
            }

        }

        cout << ans << '\n';
    }

    return 0;
}
