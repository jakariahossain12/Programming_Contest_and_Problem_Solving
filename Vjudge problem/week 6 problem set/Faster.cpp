#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        ll n,s;
        cin>>n>>s;

        vector<ll> d(n),a(n);

        for(auto &i:d) cin>>i;
        for(auto &i:a) cin>>i;

        ll mx = 0;
        bool is = true;

        for(int i=0; i<n; i++){

            ll f = 0;

            if(a[i] > d[i]){
                f = (a[i]-d[i]+1)/2;
            }

            if(f > d[i]){
                is = false;
                break;
            }

            mx = max(mx,f);
        }

        if(!is){
            cout<<-1<<endl;
        }
        else{
            ll ans = s + 4*mx;
            cout<<ans<<endl;
        }
    }

    return 0;
}