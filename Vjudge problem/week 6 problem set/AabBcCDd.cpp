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

    map<char,int> mp;

    for (int i = 0; i <  n; i++)
    {
        /* code */
        s[i] = towlower(s[i]);
        mp[s[i]]++;
    }
    
    int mx = 0;
    int mx2 = 0;

    for(auto it:mp){
        if(it.second > mx){
            mx2 = mx;
            mx = it.second;
        }else if (it.second>mx2)
        {
            /* code */
            mx2 = it.second;
        }
        
    }
    cout<< mx+mx2<<endl ;
    
    
}



return 0;
}
