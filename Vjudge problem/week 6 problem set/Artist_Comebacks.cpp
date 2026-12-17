#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> a(n);

        for(auto &i:a) cin>>i;

        map<int,int> mp;

        int ans = 0;

        mp[a[0]] = 1;

        for(int i=1; i<n; i++){

            if(a[i] != a[i-1] && mp[a[i]] == 1){
                ans++;
            }

            mp[a[i]] = 1;
        }

        cout<<ans<<endl;
    }

    return 0;
}