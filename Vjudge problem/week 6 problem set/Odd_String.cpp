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

    map<char,int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[s[i]]++;

    }
    
    bool is =true;

    for(auto it:mp){
        if(it.second>2){
            is= false;
            break;
        }
    }
    
    if(is)cout<< "YES"<<endl ;
    else cout<< "NO"<<endl ;
    
    
    
}



return 0;
}
