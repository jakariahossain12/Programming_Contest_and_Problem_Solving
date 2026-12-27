#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        int n, k;
        cin >> n >> k;

        vector<ll> a(n);

        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        int m = n - k;

        int l = (m - 1) / 2;
        int r = n - m / 2 - 1;

        set<ll> ans;

        for(int i = l; i <= r; i++)
        {
            ans.insert(a[i]);
        }

        for(auto x : ans)
        {
            cout << x << " ";
        }

        cout <<endl;
    }

    return 0;
}