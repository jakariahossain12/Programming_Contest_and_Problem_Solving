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

    vector<int> a(n+1);

    for(auto &i:a)cin>> i ;

    int ans = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        int v = max(a[i],a[i+1]);
        ans = min(ans,v);
    }
    cout<< ans<<endl ;
    
    
    
}



return 0;
}
