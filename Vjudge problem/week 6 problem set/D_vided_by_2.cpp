
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int b;
    double a;

    cin >> a >> b;

    if(2 * a <= b){
        cout << -1 << '\n';
        return 0;
    }

    double ans = a;
    int i = 1;

    while(ans < b){
        a = a / 2;
        ans += a;
        i++;
    }

    cout << i << '\n';

    return 0;
}
