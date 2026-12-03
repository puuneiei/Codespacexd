#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;cin>>n;
    if(n>0&&n<10000000000){
        while(n){
            n= n/2;
            cout<<n<<" ";
        }
    }else{
        cout<<"ใส่จำนวนเต็ม หรือจำนวนที่ไม่เกิน 1,000,000,000"<<'\n';
    }
    return 0;
}