#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int n;
cin>> n ;

vector<int> a(n),l(n,1e9),r(n,1e9);
for(auto &i:a)cin>> i ;

for (int i = 1; i < n; i++)
{
    if(a[i] != a[i-1]){
        l[i] = 1;
    }else{
        l[i] = l[i-1]+1;
    }
}

for (int i = n-2; i>=0; i--)
{
    if(a[i] != a[i+1]){
        r[i] = 1;
    }else{
        r[i] = r[i+1]+1;
    }
}

for (int i = 0; i < n; i++)
{
    cout<< min(l[i],r[i]) <<" ";
    
}



return 0;
}
