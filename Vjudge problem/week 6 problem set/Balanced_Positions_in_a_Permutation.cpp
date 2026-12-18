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

    vector<int> a(n);

    for(auto &i:a)cin>> i ;

    int ans = 0;


    for (int i = 0; i < n; i++)
    {
        /* code */
        int l = 0 , r = 0;

        for (int j = 0; j < i; j++)
        {
            if(a[j] < a[i])l++;
        }

        for (int j = i+1; j < n; j++)
        {
            if(a[j] > a[i])r++;
        }
        
        if(l == r)ans++;
        
    }
    
    cout<< ans<<endl ;
    
    
    
}



return 0;
}
