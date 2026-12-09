#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int n,m;
cin>> n>>m ;
int v = 120;

vector<int> a(v,0);

for (int i = 0; i < n; i++)
{
    int x;
    cin>> x ;

    a[x] = 1;
    
}

while (m--)
{
    int old,n_u;
    cin>> old>>n_u ;
    a[old] = 0;
    a[n_u] = 1;
    
    
}

for (int i = 0; i < v; i++)
{
    if(a[i] == 1){
        cout<< i<<" " ;
        
    }
}





return 0;
}
