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

    map<int,int>mp;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin>> x ;

        mp[x]++;
        
    }

    int cnt = 0;

    for(auto it:mp){
        if(it.second == 1){
            cnt++;
        }
    }

    int ans = n - max(0,cnt-2);
    cout<< ans<<endl ;
    
    
    
}



return 0;
}
