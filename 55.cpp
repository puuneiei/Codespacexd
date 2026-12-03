#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    if(n%2==0){
        cout<<"ใส่คี่เว้ยยย";
        return 0;
    }
    int mid=n/2;
    for(int i=0;i<n;i++){
        int x = abs(i-mid);
        int k = mid-x;
        for(int j=0;j<x;j++){
            cout<<" ";
        }
        for(int j=0;j<=k;j++){
            cout<<char('A'+j);
        }
        for(int j=k-1;j>=0;j--){
            cout<<char('A'+j);
        }
        cout<<endl;
    }
    return 0;
}