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
    /* code */
    int n,k;
    cin>> n>>k ;
    string s;
    cin>> s ;
    


    
    bool is = false;
    int cnt =0;

    for (size_t i = 0; i < s.size(); i++)
    {
        if(s[i] == '1'){
            cnt++;
        }else{
            cnt = 0;
        }

        if(cnt>=k){
            is = true;
            break;
        }
    }

    if(is){
        cout<< "NO"<<endl ;
        continue;
        
    }

    vector<int>ans(n);
    int x = 1;

    for (int i = 0; i < n; i++)
    {
        if(s[i] == '1'){
            ans[i] = x;
            x++;
        }
    }

        for (int i = 0; i < n; i++)
    {
        if(s[i] == '0'){
            ans[i] = x;
            x++;
        }
    }
    
    cout<< "YES"<<endl ;

    for(auto v:ans){
        cout<< v<<" " ;
        
    }
    cout<< endl ;
    
    
    
    
}



return 0;
}
