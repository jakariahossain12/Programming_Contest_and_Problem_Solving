#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);

int t;
cin>> t ;

while (t--)
{
    int l,a,b;
    cin>> l>>a>>b ;

    set<int> st;

    int pos = 0;

    while (st.find(pos) == st.end())
    {
        st.insert(pos);
        pos = (pos + a)%l;
    }

    pos = 0;

    set<int> su;

    while (su.find(pos) == su.end())
    {
        su.insert(pos);
        pos = (pos+b)%l;
    }

    int ans =0 ;

    for(auto x : st){
        if(su.count(x)){
            ans++;
        }
    }
    
    cout<< ans<<endl ;
    
    
}



return 0;
}
