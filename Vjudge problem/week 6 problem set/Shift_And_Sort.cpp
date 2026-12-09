#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        vector<ll> v(n);

        for(auto &i : v) cin >> i;

        bool ok = true;
        int p = -2;

        for(int i = 0; i < n-1; i++)
        {
            if(v[i] > v[i+1])
            {
                if(p == i-1)
                {
                    ok = false;
                    break;
                }

                ll d = (v[i] - v[i+1] + 1) / 2;

                v[i] -= d;
                v[i+1] += d;

                p = i;
            }
        }

        if(!is_sorted(v.begin(), v.end()))
        {
            ok = false;
        }

        if(ok)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    return 0;
}