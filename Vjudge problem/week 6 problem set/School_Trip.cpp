
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, x, k;
        cin >> n >> x >> k;

        int r = x % k;

        int ans = r;

        if (n - x >= k - r) {
            ans = min(ans, k - r);
        }

        cout << ans << endl;
    }

    return 0;
}
