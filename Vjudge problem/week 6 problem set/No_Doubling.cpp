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

    vector<ll> a(n);
    for(auto &i:a)cin>> i ;

    sort(a.begin(),a.end(),greater<int>());

    if(n == 1){
        cout<< a[0]<<endl ;
        continue;
    }

    cout<< a[0] << " "<<a[n-1]<<" ";
    

   
    for (int i = 1; i < n-1; i++)
    {
        cout<< a[i] <<" ";
        
    }
    
    cout<< endl ;
    
    
    
    
}



return 0;
}
