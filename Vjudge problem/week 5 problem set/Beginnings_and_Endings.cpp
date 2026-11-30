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
        int n;
        cin >> n;

        vector<int> a(n + 1);
        set<int> st;
        bool is = false;

        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            if (st.find(a[i]) != st.end())
            {
                is = true;
            }
            st.insert(a[i]);
        }

        if (a[1] == a[n])
        {
            cout << 0 << endl;
            continue;
        }

        if (!is)
        {
            cout << -1 << endl;
            continue;
        }

        int ans = INT_MAX;

        for (int l = 1; l <= n; l++)
        {
            for (int r = l + 1; r <= n; r++)
            {

                if (a[l] == a[r])
                {
                    ans = min(ans, (l - 1) + (n - r));
                }
            }
        }

        cout<< ans<<endl ;
        
    }

    return 0;
}
