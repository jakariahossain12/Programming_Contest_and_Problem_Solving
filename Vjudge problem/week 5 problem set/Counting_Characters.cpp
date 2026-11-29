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
    int a = 0;
    int b = 0;

    for (int i = 0; i < n; i++)
    {
        if(s[i] == 'a')a++;
        else b++;
    }
    
    cout<< a <<" "<<b<<endl ;
    
    
    
    
    
}



return 0;
}
