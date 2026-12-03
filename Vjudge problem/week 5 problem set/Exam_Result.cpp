#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

    int a, b, c;
    cin >> a >> b >> c;

    if (a >= 35 && b >= 35 && c >= 35 && a + b + c >= 120) {
        cout << "PASS" << endl;
    }
    else {
        cout << "FAIL" << endl;
    }


return 0;
}
