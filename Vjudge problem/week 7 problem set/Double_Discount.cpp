#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int t;
cin>>t;

while (t--)
{
    /* code */

    int n,k;
    cin>> n>>k ;

    vector<int> a(n),b(n);

    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>> a[i] ;
        
    }

    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>> b[i] ;
        
    }

    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        /* code */

        for (int j = i+1; j < n; j++)
        {
            /* code */
            int mx = max(a[i],a[j]);

            int d = min(mx/2,100);

            int cost = a[i] + a[j] - d;

            if(cost <= k){
                ans = max(ans,b[i]+b[j]);
            }

        }
        
    }
    
    cout<< ans<<endl ;
    
    
    
}


return 0;
}
