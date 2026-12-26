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
        ll a, b, d;
        cin >> a >> b >> d;

        ll c = abs(a - b);
        ll ans = 0;

        if (d < c)
        {
            ans = 0;
        }
        else if (d == c)
        {
            ans = c + 1;
        }
        else if ((d - c) % 2 == 0)
        {
            ans = 2;
        }
        else
        {
            ans = 0;
        }

        cout << ans << endl;
    }

    return 0;
}