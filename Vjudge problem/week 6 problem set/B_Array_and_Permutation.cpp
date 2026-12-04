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

    vector<int> v(n+1);

    for (int i = 0; i < n; i++)
    {
        int x;
        cin>> x ;

        v[x] = i;
        
    }
    
    vector<int> a(n);

    for(auto &i:a)cin>> i ;

    bool is = true;

    for (int i = 1; i < n; i++)
    {
        if(v[a[i-1]] > v[a[i]]) {
            is = false;
            break;
        }
    }
    
    if(is) cout<< "YES"<<endl ;
    else cout<< "NO"<<endl ;
    
    
    
    
}




return 0;
}
