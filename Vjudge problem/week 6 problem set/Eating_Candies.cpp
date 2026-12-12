
#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);

        for(auto &i : a) cin >> i;

        ll ans = 0;
        ll ai = 0;
        ll bi = 0;

        int l = 0, r = n - 1;

        while (l <= r)
        {
            if(ai <= bi)
            {
                ai += a[l];
                l++;
            }
            else
            {
                bi += a[r];
                r--;
            }

            if(ai == bi)
            {
                ans = l + (n - 1 - r);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
