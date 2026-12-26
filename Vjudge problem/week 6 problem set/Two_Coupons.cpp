#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x,y;
    cin >> x >> y;

    x = x - x/10;
    x = x - y;

    cout << x <<endl;

    return 0;
}