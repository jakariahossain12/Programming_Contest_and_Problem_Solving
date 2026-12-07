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
    for(auto &i:a)cin>> i ;

    string is = "big";

    int l = 0;
    int r = n-1;

    while (l<=r)
    {
        if(is == "big"){
            if(a[l] > a[r]){
                cout<< "L" ;
                l++;
            }else{
                cout<< "R" ;
                r--;
            }
            is = "small";
        }else{
            if(a[l] < a[r]){
                cout<< "L" ;
                l++;
            }else{
                cout<< "R" ;
                r--;
            }
            is = "big";

        }
    }
    cout<< endl ;
    
    
    
}



return 0;
}
