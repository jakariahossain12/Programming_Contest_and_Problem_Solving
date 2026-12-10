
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

        vector<int> a(n);
        int mn = INT_MAX;

        for(int i = 0; i < n; i++){
            cin >> a[i];
            mn = min(mn, a[i]);
        }

        int ans = 0;

        for(int i = 0; i < n; i++){
            ans += min(a[i], 2 * mn);
        }

        cout << ans << endl;
    }

    return 0;
}
