#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    int gb=0,money=0;
    for(int i=0;i<n;i++){
        char t;
        int c;
        cin>>t>>c;
        gb+=c;
        if(t=='P')money+=2*c;
        else if(t=='A')money+=5*c;
        else if(t=='G')money+=3*c;
    }
    if(gb>=20)money+=10;
    cout<<gb<<'\n'<<money<<'\n';
    return 0;
}