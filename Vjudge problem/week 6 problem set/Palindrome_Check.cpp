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
    int n,k;
    cin>> n>>k ;

    vector<int> a;

    for (int i = 1; i <= n; i++)
    {
        int x;
        cin>> x ;

        if(x!=k)a.push_back(x);
        
        
    }
    
    bool is = true;


    int l = 0;
    int r = a.size()-1;

    while (l<r)
    {
        if(a[l]!=a[r]){
            is = false;
            break;
        }
        l++;
        r--;
    }
    
    if(is)cout<< "Yes"<<endl ;
    else cout<< "No"<<endl ;
    
    

    
}



return 0;
}
