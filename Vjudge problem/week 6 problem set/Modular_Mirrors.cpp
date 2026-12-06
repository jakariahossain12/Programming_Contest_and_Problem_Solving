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
    int n,m;
    cin>> n>>m ;

    if(n%3 != 2){
        cout<< -1<<endl ;
        continue;
        
    }

    cout<< m/2 << " "<<m/2<<" " ;

    for (int i = 0; i < (n-2)/3; i++)
    {
        if(i%2 == 0) cout<< 0 << " "<<(m+1)/2<<" "<<(m+1)/2<<" " ;
        else cout<< 0<<" " <<m/2<<" "<<m/2<<" " ;
        
        
    }
    cout<< endl ;
    
    
}



return 0;
}
