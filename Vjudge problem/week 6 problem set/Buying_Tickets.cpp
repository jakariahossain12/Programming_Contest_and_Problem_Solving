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

    int n,k;
    cin>> n>>k ;

    vector<int> a(n);

    for(auto &i:a)cin>> i ;

    string s;
    cin>> s ;

    int zero = count(s.begin(),s.end(),'0');

    if(k>zero){
        cout<< -1<<endl ;
        continue;
    }
    vector<int>v;

    ll ans = 0;
   


    for (int i = 0; i < n; i++)
    {
        if(s[i] == '0')v.push_back(a[i]);
    }
    
    sort(v.begin(),v.end());




    for (int i = 0; i < k; i++)
    {
            ans+=v[i];

    }
    
    cout<< ans<<endl ;
    
    
    
    
}



return 0;
}
