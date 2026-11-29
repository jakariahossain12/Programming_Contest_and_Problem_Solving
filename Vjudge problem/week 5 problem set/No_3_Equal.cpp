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
    int n;
    cin>> n ;

    string s;
    cin>> s ;

    char c  = s[0];
    int cnt = 1;
    int ans = 0;

    for (int i = 1; i < n; i++)
    {
        if(c == s[i]){
            cnt++;
            if(cnt == 3){
                ans++;
                c = 0;
            }
        }else{
            c = s[i];
            cnt = 1;
        }
    }
    cout<< ans<<endl ;
    
    
    
    
}



return 0;
}
