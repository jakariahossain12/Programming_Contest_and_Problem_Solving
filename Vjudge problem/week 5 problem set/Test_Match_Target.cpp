#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int x,y,z;
cin>> x>>y>>z ;

if(x+z < y ){
    cout<< 0 ;
    
}else{
    cout<< (x+z) - y + 1 ;
    
}


return 0;
}
