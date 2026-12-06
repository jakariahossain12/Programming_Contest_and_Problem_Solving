
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        ll n,m,h;
        cin >> n >> m >> h;

        vector<ll> a(n+2);

        for(int i=1;i<=n;i++){
            cin >> a[i];
        }

        vector<pair<ll,ll>> p(m+2);

        for(int i=1;i<=m;i++){
            cin >> p[i].first >> p[i].second;
        }

        int l = 1;

        for(int i=1;i<=m;i++){

            ll b = p[i].first;
            ll c = p[i].second;

            a[b] += c;

            if(a[b] > h){

                for(int j=i;j>=l;j--){

                    ll b1 = p[j].first;
                    ll c1 = p[j].second;

                    a[b1] -= c1;
                }

                l = i+1;
            }
        }

        for(int i=1;i<=n;i++){
            cout << a[i] << " ";
        }

        cout << endl;
    }

    return 0;
}
