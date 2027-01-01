#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n, m, k;
        cin >> n >> m >> k;

        vector<string> s(n);
        vector<int> mark(n, 0);

        for(int i = 0; i < n; i++){
            cin >> s[i];

            for(int j = 0; j < m; j++){
                if(s[i][j] == '1'){
                    mark[i]++;
                }
            }
        }

        int ans = 0;

        for(int i = 0; i < m; i++){

            int cnt = 0;

            for(int j = 0; j < n; j++){

                if(mark[j] >= k){
                    cnt++;
                }
                else if(mark[j] == k-1 && s[j][i] == '0'){
                    cnt++;
                }
            }

            ans = max(ans, cnt);
        }

        cout << ans << endl;
    }

    return 0;
}