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

    vector<int> arr;
    arr.push_back(0);
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>> x ;
        
        arr.push_back(x);
        
    }
    arr.push_back(0);

    
    n = arr.size();
    int ans = 1;

    for (int i = 1; i < n-2; i++)
    {
        if(arr[i] != arr[i+1])ans++;
    }

    int v = 0;

    for (int i = 0; i < n-3; i++)
    {
        int a = arr[i],b = arr[i+1],c = arr[i+2],d= arr[i+3];

        if(a == b && c == d && c!= a) v = 2;
        if(a == b && b!=c && b!=d) v = max(v,1);
        if(c ==d && c!= b && c!=a) v = max(v,1);

    }
    
    
    cout<< ans+v<<endl ;
    
    
}



return 0;
}
