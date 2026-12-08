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
    vector<string> a(2);

    for(auto &i:a)cin>> i ;

    int ans = 0;

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j <n; j++)
        {
            if(a[i][j] == '.'){
                int cnt = 0;
                if(j+1 < n && a[i][j+1] == '.')cnt++;
                if(j-1 >=0 && a[i][j-1] == '.')cnt++;
                if(cnt < 2)continue;

                if(i == 0){
                    if(a[i+1][j] == '.' && a[i+1][j-1]!= '.' && a[i+1][j+1]!= '.')ans++;
                }else{
                    if(a[i-1][j] == '.' && a[i-1][j-1] != '.' && a[i-1][j+1] != '.')ans++;
                }
            }
        }
        
    }
    
    cout<< ans<<endl ;
    
    
}



return 0;
}
