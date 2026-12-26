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

        string s;
        cin >> s;

        vector<int> cnt(26,0);

        for(int i = 0; i < n; ){

            int j = i;

            while(j < n && s[i] == s[j]){
                j++;
            }

            int l = j-i;

            if(l%2 == 1){
                cnt[s[i]-'a'] = 1;
            }

            i = j;
        }

        for(int i = 0; i < 26; i++){
            if(cnt[i] == 0){
                cout << char(i+'a');
            }
        }

        cout << endl;
    }

    return 0;
}