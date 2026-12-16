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

    vector<int>a(n);

    for(auto &i:a)cin>> i ;

    int i = 1;

    while (i<n && a[i] == a[0])
    {
        /* code */
        i++;
    }
    
    if(i == n){
        cout<< "Yes"<<endl ;
        continue;
        
    }

    bool is = true;

    for (int j = i; j < n; j++)
    {
        /* code */
        if(a[j] != -a[0]){
            is = false;
            break;
        }
    }
    
    if(is)cout<< "Yes"<<endl ;
    else cout<< "No"<<endl ;
    
    
    
    
}



return 0;
}
