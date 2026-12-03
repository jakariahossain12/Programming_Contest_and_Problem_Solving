
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int cnt = 1;
        int ans = 0;

        for (int i = 1; i < n; i++)
        {
            if(s[i] == s[i-1]){
                cnt++;
            }
            else{
                cnt = 1;
            }

            if(cnt == 3){
                ans++;
                cnt = 0;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
