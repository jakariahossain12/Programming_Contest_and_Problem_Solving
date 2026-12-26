
#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        ll a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        ll ans = a;

        if (ans >= l && ans <= r)
        {
            ans = r + 1;
        }

        for (int i = 1; i < k; i++)
        {
            ans += d;

            if (ans >= l && ans <= r)
            {
                ans = r + 1;
            }
        }

        cout << ans <<endl;
    }

    return 0;
}
