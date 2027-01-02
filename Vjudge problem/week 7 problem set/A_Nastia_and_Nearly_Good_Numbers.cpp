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

    ll a,b;
    cin>> a>>b ;

    if(b == 1){
        cout<< "NO"<<endl ;
        continue;
        
    }

    cout<< "YES"<<endl ;
    cout<< a << " "<<a*b<<" " <<a*(b+1)<<endl;
    
    
    
}



return 0;
}
