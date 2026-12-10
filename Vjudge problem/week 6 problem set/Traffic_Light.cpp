
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int g,r,t;
    cin >> g >> r >> t;

    while(t >= g+r){
        t -= (g+r);
    }

    if(t < g){
        cout << "GREEN";
    }
    else{
        cout << "RED";
    }

    return 0;
}
