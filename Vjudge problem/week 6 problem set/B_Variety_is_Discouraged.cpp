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

    vector<int> a(n+4);
    map<int,int> mp;

    for (int i = 1; i <=n; i++)
    {
        cin>> a[i] ;
        mp[a[i]]++;
        
    }

    int l = 0;
    int r = 0;
    int i = 1;
    int cnt = 0;

    while (i<=n)
    {
        if(mp[a[i]] == 1){

            int j = i;

            while (j<=n && mp[a[j]] == 1)
            {
                j++;
            }


            if(j-i > cnt){
                cnt = j-i;
                l = i;
                r = j-1;
                
            }
            i = j;

        }else{
            i++;
        }

    }
    
    if(cnt == 0)cout<< 0 <<endl ;
    else cout<< l <<" "<< r<<endl ;
    
}



return 0;
}
