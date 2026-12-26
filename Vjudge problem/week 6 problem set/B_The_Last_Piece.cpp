#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;

        ll ans = 1;
        bool ok = true;

        for(int i = s.size()-1; i >= 0; i--){

            if(s[i] == 'S'){
                ans = 2 * ans + 1;
            }
            else{
                if(ans == 1){
                    ok = false;
                    break;
                }

                ans++;
            }
        }

        if(ok){
            cout << ans <<endl;
        }
        else{
            cout << -1 <<endl;
        }
    }

    return 0;
}