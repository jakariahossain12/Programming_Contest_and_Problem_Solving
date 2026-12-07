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

    int s=0,b=0,e=0;

    for (int i = 0; i < n; i++)
    {
        int v;
        cin>> v ;

        if(v>x)b++;
        else if(v<x)s++;
        else e++;
        
    }

    if(s == 0 || b == 0 || e>0){
        cout<< "Yes"<<endl ;
    }else cout<< "No"<<endl ;
    
    
    
}



return 0;
}
