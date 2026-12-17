
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        ll n,k;
        cin>>n>>k;

        vector<ll> p(n),a(n);

        for(int i=0;i<n;i++){
            cin>>p[i];
        }

        bool ok = true;

        for(int i=0;i<n;i++){

            int prv = i-1;

            if(prv<0){
                prv = n-1;
            }

            a[i] = k + p[prv] - p[i];

            if(a[i]<1){
                ok = false;
                break;
            }
        }

        if(ok){
            for(int i=0;i<n;i++){
                cout<<a[i]<<" ";
            }
            cout<<endl;
        }
        else{
            cout<< -1<<endl ;
            

        }
    }

    return 0;
}
