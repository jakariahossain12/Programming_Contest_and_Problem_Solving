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

    sort(a.begin(),a.end(),greater<int>());

    ll ans = a[0];

    while (ans>0)
    {
        if(a[0]%ans != 0 && a[n-1]%ans != 0)break;
        ans--;
    }
    
    cout<< ans<<endl ;
    




    
    
}



return 0;
}
