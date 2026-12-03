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
        for(int j=0;j<=n-1-x;j++){
            if(j==x || j==n-1-x)
                cout<<'*';
            else
                cout<<' ';
        }
        cout<<endl;
    }
    return 0;
}