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
    int n,x,k;

    cin>> n>>x>>k ;

    vector<int> a(n);
    for(auto &i:a)cin>> i ;

    sort(a.begin(),a.end(),greater<int>());
    
    for (int i = 0; i < k && i<n; i++)
    {
        a[i] = 0;
        x+=100;
    }

    int r = 0;

    for (int i = 0; i < n; i++)
    {
       if(x < a[i]){
        r++;
       }
    }

    cout<< r+1<<endl ;
    
    
    
    
   

    
}



return 0;
}
