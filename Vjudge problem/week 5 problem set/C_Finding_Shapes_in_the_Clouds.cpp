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

    if(n&1){
        cout<< "NO"<<endl ;
        continue;
    }

    bool is = false;

    for (int i = 1; i < n; i++)
    {
        if(s[i] == s[i-1]){
            is = true;
            break;
        }
    }
    
    if(is)cout<< "YES"<<endl ;
    else cout<< "NO"<<endl ;
    
    
    
}



return 0;
}
