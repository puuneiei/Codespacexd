#include <bits/stdc++.h>
using namespace std;
#define ad &&

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    int sum=0;
    for (char ch:s){
        if(ch>='0' ad ch<='9')sum+=ch-'0';
        else if(ch>='A' ad ch<='Z')sum+=ch-'A'+1;
    }
    cout<<sum<<'\n';
    while (sum>=10){
        int x=0;
        while(sum>0){
            x+=sum%10;
            sum/=10;
        }
        sum=x;
    }
    cout<<sum<<'\n';
    return 0;
}