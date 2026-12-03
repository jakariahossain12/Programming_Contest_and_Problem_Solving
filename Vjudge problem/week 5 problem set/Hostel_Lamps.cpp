#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n + 1, 0);

        for(int i = 1; i <= n; i++) {

            
            for(int j = i; j <= n; j += i) {
                a[j] = 1 - a[j];
            }

            
            if(a[i] == 1 && i + 1 <= n) {
                a[i + 1] = 1 - a[i + 1];
            }
        }

        int ans = 0;

        for(int i = 1; i <= n; i++) {
            if(a[i] == 1) {
                ans++;
            }
        }

        cout << ans << '\n';
    }


return 0;
}
