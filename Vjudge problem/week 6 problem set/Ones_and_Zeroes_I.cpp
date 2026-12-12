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
    cin >> n;
    
    string s;
    cin >> s;
    
    int ans = 0;
    int z = 0, o = 0;
    for(char c : s){

        if(c == '1')o++;
        else z++;

        if(o >= z){
            ans++;
        }
    }
    
    cout << ans << endl;
}



return 0;
}
