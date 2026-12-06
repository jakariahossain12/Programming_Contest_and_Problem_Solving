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

    string s;
    cin>> s ;

    int a11 = 0;
    int a00 = 0;
    
    for (int i = 0; i < n-1; i++)
    {
        if(s[i] == '0' && s[i+1] == '0')a00++;
        if(s[i] == '1' && s[i+1] == '1')a11++;
        
    }
    
    int d = a00 - a11;
    if(d <=0){
        cout<< 0<<endl ;
        
    }else{
        cout<< (d+1)/2<<endl ;
        
    }
    
    
}



return 0;
}
