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

    string s;
    cin>> s ;

    int cnt = 1;

    for (int i = 1; i < n; i++)
    {
        if(s[i] != s[i-1])cnt++;
    }
    
    int ans = cnt;

    for (int i = 1; i < n-1; i++)
    {
        int cn = cnt ;

        if(s[i] != s[i-1])cn--;
        if(s[i] != s[i+1])cn--;

        if(s[i-1] != s[i+1])cn++;

        ans = min(ans,cn);
    }
    
    cout<< ans<<endl ;
    


    
    
    
}



return 0;
}
