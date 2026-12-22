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

    int sum = 0;
    int ans = 0;

    sort(a.rbegin(),a.rend());

    for (int i = 0; i < n; i++)
    {
        if(a[i] + sum >=0){
            sum+=a[i];
            ans++;
        }else{
            break;
        }
    }

    cout<< ans<<endl ;
    
    

    
    
    
}



return 0;
}
