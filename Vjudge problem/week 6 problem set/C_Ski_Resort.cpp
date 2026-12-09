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
    ll n,k,q;
    cin>> n>>k>>q ;

    vector<ll> a(n+4);

    for (int i = 1; i <= n; i++)
    {
        cin>> a[i] ;
        
    }

    ll cnt = 0;
    ll ans = 0;


    for (int i = 1; i <= n; i++)
    {
        

        if(a[i] <= q){
            cnt++;
        }else{
            if(cnt >=k){

            ll temp = (cnt - k)+1;
            ll v = (temp*(temp+1))/2;
            ans+=v;
            }
            cnt = 0;
            
        }

    }
        if(cnt >=k){

            ll temp = (cnt - k)+1;
            ll v = (temp*(temp+1))/2;
            ans+=v;
        }
    
    cout<< ans<<endl ;
    
    
    
    
}



return 0;
}
