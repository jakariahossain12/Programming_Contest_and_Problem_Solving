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
    int n,x;
    cin>> n>>x ;

    int c = 0;

    for (int i = 0; i < n; i++)
    {
        int v;
        cin>> v ;
        
        if(v%x == 0){
            c = max(c,v);
        }
    }
    cout<< c<<endl ;
    
    
}




return 0;
}
