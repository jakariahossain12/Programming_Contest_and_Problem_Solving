#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        if(n <= 20){
            cout << 10*n << endl;
        }
        else{
            int v = n-20;
            cout << (20*10) + (v/2*5) << endl;
        }
    }

    return 0;
}