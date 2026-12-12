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

    int ans = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin>> x ;

        if(x%3 != 2){
            ans = min(x,ans);
        }
        
    }
    
    if(ans == INT_MAX)cout<< -1<<endl ;
    else cout<< ans<<endl ;
    
    
    
}



return 0;
}
