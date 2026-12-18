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

    int n;
    cin>> n ;

    string s;
    cin>> s ;

    bool is = true;
    int l = 0,r = n-1;

    while (l<r)
    {

        if(s[l] == '?' && s[r] == '?'){
            is = false;
            break;
        }
        l++;
        r--;
    }
    
    if(is)cout<< "YES"<<endl ;
    else cout<< "NO"<<endl ;
    
    
    
    
}



return 0;
}
