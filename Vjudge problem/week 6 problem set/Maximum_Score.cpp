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
    int ss = INT_MAX;
    int f;
    int cnt = 0;

    for (int i = 0; i < n; i++)
    {
        cnt+=a[i];
        if(ss > abs(a[i] - b[i])){
            ss = abs(a[i] - b[i]);
            f = i;
        }
    }
    
    cnt-=a[f];
    cnt+=b[f];
    cout<< cnt<<endl ;
    
    
}



return 0;
}
