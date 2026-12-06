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
    int N;
    cin>> N ;

    int n = 0,z = 0,p = 0;

    while (N--)
    {
        int x;cin>> x ;

        if(x== -1) n++;
        else if(x == 1)p++;
        else z++;
        
    }

    if(n==0 && p == 0) cout<< 0 <<endl ;
    else if (p == 0)
    {
        cout<< 1<<endl ;
        
    }else if(n == 0) cout<< -1 <<endl ;
    else{
        if(p>= 2)cout<< -1 <<" ";
        cout<< 0 << " " ;
        if(n>=2) cout<< 1<< " " ;
        cout<< endl ;
        
    }
    
    
    
    
    
}



return 0;
}
