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
    /* code */
    ll b,g,x,y,n;
    cin>> b>>g>>x>>y>>n ;

    ll l = (b+g+n-1)/n;

    if(l <= b/x && l<=g/y)cout<< l<<endl ;
    else cout<< -1<<endl ;
    
    
    
}



return 0;
}
