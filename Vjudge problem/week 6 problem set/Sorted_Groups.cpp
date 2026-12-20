#include "bits/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        set<int> st;
        vector<int> v;
        int mx = s[0] - 'a';

        for (int i = 1; i < n; i++) {
            if (s[i] - 'a' >= mx) {
                mx = s[i] - 'a';
            } else {
                st.insert(i);
                v.push_back(s[i]);
            }
        }

        sort(rbegin(v), rend(v));

        for (auto &x : st) {
            s[x] = v.back();
            v.pop_back();
        }

        cout << s <<endl;
    }

    return 0;
}