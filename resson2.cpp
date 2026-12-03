#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    float a,b;cin>>a>>b;
    int ceil_div =(a+b-1)/b; //เพดาน a/b เมื่อ a,b เป็นนวนเต็มบวก
    cout<<ceil_div;
    return 0;       
}