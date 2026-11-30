#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int x,y,z;
cin>> x>>y>>z ;

if(z <= 50){
    cout<< x ;
    
}else{
    z-=50;
    cout<< x + (z*y) ;
    
}



return 0;
}
