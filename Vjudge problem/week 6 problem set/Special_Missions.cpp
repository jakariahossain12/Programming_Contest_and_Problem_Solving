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
    int n,c;
    cin>> n>>c ;

    vector<int> a(n);
    for(auto &i:a)cin>> i ;

    string s;
    cin>> s ;

    int sum0 = 0,sum1 =0;

    for (int i = 0; i < n; i++)
    {
        if(s[i] == '1'){
            sum1+=a[i];
        }else{
            sum0+=a[i];
        }
    }
    
    int ans = sum0;

    if(sum0>=c){
        ans = max(ans,sum0+sum1 - c);
    }

    cout<< ans<<endl ;
    
    
    
    
}



return 0;
}
