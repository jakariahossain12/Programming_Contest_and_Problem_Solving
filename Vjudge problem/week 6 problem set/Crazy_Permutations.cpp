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
    
    vector<int> a(n),b(n);

    for(auto &i:a)cin>> i ;
    for(auto &i:b)cin>> i ;

    if(a == b){
        cout<< "Yes"<<endl ;
        continue;
    }

    bool is = true;

    for (int i = 0; i < n-1; i++)
    {
        if(a[i] < a[i+1] != b[i]<b[i+1]){
            is = false;
            break;
        }
    }

    if(is)cout<< "Yes"<<endl ;
    else cout<< "No"<<endl ;
    
    
    
    
}



return 0;
}
