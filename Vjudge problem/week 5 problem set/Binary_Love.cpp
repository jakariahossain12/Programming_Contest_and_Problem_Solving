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

    int cnt = 0;

    for (int i = 0; i < n-1; i++)
    {
        if(s[i] != s[i+1])cnt++;
    }

    if(cnt <=1)cout<< "Bob"<<endl ;
    else cout<< "Alice"<<endl ;
    
    
    
    
}



return 0;
}
