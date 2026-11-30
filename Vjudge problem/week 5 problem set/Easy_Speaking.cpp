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

    int cn = 0;
    bool is = false;

    for (int i = 0; i < n; i++)
    {
        
        if(s[i]== 'a'||s[i]== 'e'||s[i]== 'i'||s[i]== 'o'||s[i]== 'u'){
            cn = 0;
        }else{

            cn++;
        }

        if(cn >= 4){
            is = true;
            break;
        }
        
    }

    if(is)cout<< "Yes"<<endl ;
    else cout<< "No"<<endl ;
    
    
    
    
}



return 0;
}
