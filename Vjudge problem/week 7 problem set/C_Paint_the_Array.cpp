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
        /* code */

        int n;
        cin >> n;

        vector<ll> a(n);

        for (auto &i : a)
            cin >> i;

        ll g1 = 0;

        for (int i = 0; i < n; i += 2)
        {
            /* code */
            g1 = __gcd(g1, a[i]);
        }

        ll g2 = 0;

        for (int i = 1; i < n; i += 2)
        {
            /* code */
            g2 = __gcd(g2, a[i]);
        }

        ll ans = 0;
        bool ok = true;

        for (int i = 0; i < n; i += 2)
        {
            /* code */
            if (a[i] % g2 == 0)
            {
                ok = false;
                break;
            }
        }

        if (ok)
        {
            ans = g2;
        }
        else
        {
            ok = true;

            for (int i = 1; i < n; i += 2)
            {
                /* code */
                if(a[i]% g1 == 0){
                    ok = false;
                    break;
                }
            }
            if(ok) ans = g1;
        }

        cout<< ans<<endl ;
        
    }

    return 0;
}
