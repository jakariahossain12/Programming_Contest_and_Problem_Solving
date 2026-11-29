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
    ll n,m,r,c;
    cin>> n>>m ;
    cin>> r>>c ;

    ll a = n-1;
    ll b = m-1;

    ll d1 = max(r-1,c-1);
    ll d2 = max(r-1,m-c);
    ll d3 = max(n-r,c-1);
    ll d4 = max(n-r,m-c);

    ll nearest = min({d1,d2,d3,d4});

    ll tour = a+b+min(a,b);
    cout<< nearest+tour<<endl ;
    
    
    

}



return 0;
}
