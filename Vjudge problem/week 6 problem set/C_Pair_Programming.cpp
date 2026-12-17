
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
        int k,n,m;
        cin >> k >> n >> m;

        vector<int> a(n),b(m);

        for(auto &i:a) cin >> i;
        for(auto &i:b) cin >> i;

        int i = 0;
        int j = 0;

        vector<int>ans;
        bool is = true;

        while (i<n || j<m)
        {
            if(i<n && a[i] == 0){
                ans.push_back(a[i]);
                i++;
                k++;
            }
            else if (j<m && b[j] == 0)
            {
                ans.push_back(b[j]);
                j++;
                k++;
            }
            else if (i<n && a[i] <= k)
            {
                ans.push_back(a[i]);
                i++;
            }
            else if (j<m && b[j] <= k)
            {
                ans.push_back(b[j]);
                j++;
            }
            else{
                cout << -1 << endl;
                is = false;
                break;
            }
        }

        if(is){
            for(auto v:ans){
                cout << v << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
