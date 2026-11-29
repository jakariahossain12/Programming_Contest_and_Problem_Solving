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
    int n,m;
    cin>> n>>m ;

    vector<string> grid(n,string(m,'.'));

    int cnt = 0;
    int l = n;

    while (n>0 && m>0)
    {
        if(n == 1 && m == 1){
            grid[n-1][m-1] = 'R';
            cnt++;
            break;
        }else if(n>=m){
            grid[n-1][m-1] = 'R';
            grid[n-2][m-1] = 'R';
            cnt+=2;
            n-=2;
            m-=1;

        }else{
            grid[n-1][m-1] = 'R';
            grid[n-1][m-2] = 'R';
            cnt+=2;
            n-=1;
            m-=2;
        }
    }

    cout<< cnt<<endl ;
    for (int i = 0; i < l; i++)
    {
        cout<< grid[i]<<endl ;
        
    }
    
    
    


    
}



return 0;
}
