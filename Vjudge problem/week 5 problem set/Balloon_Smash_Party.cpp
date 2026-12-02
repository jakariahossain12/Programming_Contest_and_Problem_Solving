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
    int n;
    cin>> n ;

    vector<ll> a(n);

    for(auto &i:a)cin>> i ;

    vector<ll>ans(n);
    ll cnt = 0;

    for (int i = 0; i < n; i++)
    {
        if(a[i] <= cnt){
            ans[i] = a[i];
        }else{
            ans[i] = cnt;
            cnt++;
        }
    }

    for(auto v:ans)cout<< v<<" " ;
    cout<< endl ;
    
     
    
    
    

    
}



return 0;
}
