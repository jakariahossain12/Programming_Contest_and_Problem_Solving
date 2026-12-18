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

        vector<ll> a(n);

        for(auto &i:a) cin >> i;

        string s;
        cin >> s;

        int cntR = 0, cntB = 0;

        for(int i=0; i<n; i++){
            if(s[i]=='R') cntR++;
            else cntB++;
        }

        int d = abs(cntR-cntB);

        if(d==0){
            cout << 0 << endl;
            continue;
        }


        ll ans = 0;

        if(cntB > cntR){
            for (int i = 0; i < n; i++)
            {
                if(s[i] == 'B')ans+=a[i];
            }

            for (int i = 0; i < n; i++)
            {
                if(s[i] == 'R'){
                    if(i-1 >= 0 && s[i-1] == 'B' && i+1 < n && s[i+1] == 'B'){
                        ans-=min(a[i-1],a[i+1]);
                    }else if (i-1 < 0 && s[i+1] == 'B')
                    {
                        ans-=a[i+1];
                    }else if (i+1>=n && s[i-1] == 'B')
                    {
                        ans-=a[i-1];
                    }
                    
                    
                    
                }
            }
            
            
        }else{
            for (int i = 0; i < n; i++)
            {
                if(s[i] == 'R')ans+=a[i];
            }

            for (int i = 0; i < n; i++)
            {
                if(s[i] == 'B'){
                    if(i-1 >= 0 && s[i-1] == 'R' && i+1 < n && s[i+1] == 'R'){
                        ans-=min(a[i-1],a[i+1]);
                    }else if (i-1 < 0 && s[i+1] == 'R')
                    {
                        ans-=a[i+1];
                    }else if (i+1>=n && s[i-1] == 'R')
                    {
                        ans-=a[i-1];
                    }
                    
                    
                    
                }
            }
        }


        cout << ans << endl;
    }

    return 0;
}