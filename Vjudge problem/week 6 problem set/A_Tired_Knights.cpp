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

        vector<ll> a(n);

        for(auto &i : a) cin >> i;

        ll ans = LLONG_MIN;

        ans = max(a[0]-1, a[n-1]-1);

        for(int i = 1; i < n-1; i++){
            ans = max(ans, a[i]-2);
        }

        cout << ans <<endl;
    }

    return 0;
}