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
    int n,x,k;
    cin>> n>>x>>k ;
    map<int , int,greater<int>> mp;

    for (int i = 0; i < n; i++)
    {
        int v;
        cin>>v  ;
        mp[v]++;
        
    }
    
    int top = 0;

    int cnt = 1;

    for(auto it : mp){
        top+=it.second;
        if(cnt == k)break;
        cnt++;
    }
    
    cout<< min(top,x)<<endl ;
    


}



return 0;
}
