#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        ll n, s;
        cin >> n >> s;

        vector<ll> a(n);

        ll sum = n * (n+1) / 2;

        if(sum > s){
            cout << -1 << '\n';
            continue;
        }

        ll extra = s - sum;

        for(int i = 0; i < n; i++){
            a[i] = i + 1;
        }

        ll add = extra / n;
        ll rem = extra % n;

        for(int i = 0; i < n; i++){
            a[i] += add;

            if(i >= n-rem){
                a[i]++;
            }
        }

        for(auto i : a){
            cout << i << " ";
        }

        cout << '\n';
    }

    return 0;
}