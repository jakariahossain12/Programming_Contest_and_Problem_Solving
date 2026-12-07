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
    string s,p;
    cin>> s ;
    cin>> p ;

    vector<int> a,b;

    if(s[0] != p[0]){
        cout<< "NO"<<endl ;
        continue;
    }

    char c= p[0];
    int cnt = 1;
    

    for (int i = 1; i < p.size(); i++)
    {
        if(p[i] != c){
            a.push_back(cnt);
            c = p[i];
            cnt = 1;
            
        }else{
            cnt++;
        }
        
    }

    a.push_back(cnt);
     c= s[0];
     cnt = 1;
     

        for (int i = 1; i < s.size(); i++)
    {
        if(s[i] != c){
            b.push_back(cnt);
            c = s[i];
            cnt = 1;
            
        }else{
            cnt++;
        }
        
    }

    b.push_back(cnt);

    
    bool is = true;


    if(a.size() != b.size()){
        is  = false;
    }else{
        for (int i = 0; i < b.size(); i++)
    {
        if(b[i] <= a[i] && a[i] <= (b[i]*2)){

        }else{
            is = false;
            break;
        }
    }
    }
    
    
    if(is)cout<< "YES" <<endl;
    else cout<< "NO"<<endl ;
    
    
    
    
}



return 0;
}
