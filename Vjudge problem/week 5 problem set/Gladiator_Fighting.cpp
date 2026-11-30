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

    int skill = 0;
    int mx = 0;

    for (int i = 0; i < n-1; i++)
    {
        mx+=skill;
        skill++;
    }
    cout<< n-2 <<" "<<mx<<endl ;
    
    
}



return 0;
}
