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

    string s;
    cin>> s ;

    ll b = 0;

    ll l = 0,r=0;

    ll ans = INT_MAX;
    
    while (r<n)
    {
        if(s[r] == 'B')b++;

        if(r-l+1 == k){
            ans = min(ans,k-b);
            if(s[l] == 'B')b--;
            l++;
        }
        r++;
    }
    
    cout<< ans<<endl ;
    
    
    
}



return 0;
}
