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

    vector<int> a(n);
    for(auto &i:a)cin>> i ;

    string s;
    cin>> s ;

  
    ll R = 0;
    ll B = 0;

    for (int i = 0; i < n; i++)
    {
        if(s[i] == 'R')R++;
        else B++;
    }

    if(R - B == 0){
        cout<< 0<<endl ;
        continue;
    }

    ll d = abs(R-B);

    vector<int> ans;

    for (int i = 0; i < n; i++)
    {
        if(R>B){
            ans.push_back(a[i]);
        }else{
            ans.push_back(a[i]);
        }

        if(s[i] == 'R')R--;
        else B--;
    }

    ll cnt =0;

    for (int i = 0; i <d ; i++)
    {
        cnt+=ans[i];
    }
    
    

    
    
    
    
}



return 0;
}
