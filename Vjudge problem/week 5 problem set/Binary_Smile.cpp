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
    string a,b;
    cin>> a ;
    cin>> b ;

    vector<ll> aa ;
    vector<ll> bb ;

    for (int i = 0; i < n; i++)
    {
        if(a[i] == '1'){
            aa.push_back(i);
        }
        if(b[i] == '1') bb.push_back(i);
    }
    
    if(aa.size() != bb.size()){
        cout<< -1<<endl ;
        continue;
    }
    int ans = 0;
    
    for (int i = 0; i < aa.size(); i++)
    {
        if(aa[i] != bb[i])ans++;
    }
    
    cout<< ans<<endl ;
    

    
    
    
}



return 0;
}
