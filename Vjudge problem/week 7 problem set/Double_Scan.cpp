#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n, x;
        cin >> n >> x;

        vector<int> a(n);
        int sum = 0;

        for(int i = 0; i < n; i++){
            cin >> a[i];
            sum += a[i];
        }

        int f = x - sum;
        int cnt = 0;

        for(int i = 0; i < n; i++){
            if(a[i] == f){
                cnt++;
            }
        }

        if(cnt == 1){
            cout << "YES" <<endl;
        }
        else{
            cout << "NO" <<endl;
        }
    }

    return 0;
}