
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
        ll l, r;
        cin >> l >> r;

        bool found = false;

        for (ll x = l; x <= r; x++)
        {
            ll a = x / 2;
            ll b = x - a;

            if (__gcd(a, b) != 1)
            {
                cout << a << " " << b << "\n";
                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << -1 << "\n";
        }
    }

    return 0;
}
