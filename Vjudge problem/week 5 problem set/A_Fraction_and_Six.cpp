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
        int n, m;
        cin >> n >> m;

        string a, b;

        cin >> a;
        cin >> b;

        sort(a.begin(), a.end());

        string t = b + "six";
        sort(t.begin(), t.end());

        if (t == a)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
