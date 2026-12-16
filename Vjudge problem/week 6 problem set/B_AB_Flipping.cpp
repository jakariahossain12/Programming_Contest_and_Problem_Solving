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

    int mn = n,mx = 0;

    for (int i = 0; i < n; i++)
    {
        /* code */
        if(s[i] == 'A') mn = min(mn,i);
        else mx = i;
    }
    
    cout<< max(0,mx - mn)<<endl ;
    
    
    
}



return 0;
}
