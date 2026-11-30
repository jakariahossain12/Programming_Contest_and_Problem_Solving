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

    vector<int> a(n);
    for(auto &x:a)cin>> x ;

    int sum = a[0] + a[n-1];

    int l = 0;
    int r = n-1;
    bool is = true;

    while (l<r)
    {

        if(a[l] + a[r] != sum){
            is = false;
            break;
        }
        l++;
        r--;

    }
    if(is) cout<< "Yes"<<endl ;
    else cout<< "No"<<endl ;
    
    
    
    
    
    
}



return 0;
}
