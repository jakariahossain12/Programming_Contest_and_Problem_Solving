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
    vector<int> a(n+1);

    for (int i = 1; i <= n; i++)
    {
        /* code */
        cin>> a[i] ;
        
    }
    

    int ans = 0;

    for (int i = n; i >=1; i--)
    {
        if(i != a[i]){
            ans = a[i];
            break;
        }
    }

    cout<< ans<<endl ;
    
    
    
}



return 0;
}
