#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int t;
cin>> t ;

while (t--)
{
    ll n,k;
    cin>> n>>k ;

    vector<ll> a(n);
    for(auto &i:a)cin>> i ;

    vector<ll> b(k);
    for(auto &i:b)cin>> i ;

    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    ll ans = 0;

    ll r = n-1;

    for (ll i = 0; i<k && r>= 0; i++)
    {
        if(b[i] <= r+1){
            for (ll j = 0; j < b[i]-1; j++)
            {
                ans+=a[r];
                r--;
            }
            r--;
        }else{
            ans+=a[r];
            r--;
        }
    }

    while (r>=0)
    {
        ans+=a[r];
        r--;
    }
    
    
cout<< ans<<endl ;

    
    
}



return 0;
}
