
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        string s = "";

        if(n == 2){
            cout << "01" << endl;
            continue;
        }

        s += '0';

        for(int i=0; i<n-2; i++){
            s += '1';
        }

        s += '0';

        cout << s << endl;
    }

    return 0;
}
