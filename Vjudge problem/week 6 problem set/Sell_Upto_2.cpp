
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int t;
cin>>t;

while(t--)
{
    int n;
    cin>>n;

    vector<int> a(n);

    for(auto &i:a) cin>>i;

    priority_queue<int> pq;

    ll ans = 0;

    for(int i=n-1; i>=0; i--)
    {
        pq.push(a[i]);
        pq.push(a[i]);

        ans += pq.top();
        pq.pop();
    }

    cout<<ans<<endl;
}

return 0;
}
