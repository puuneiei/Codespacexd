#include <bits/stdc++.h>
using namespace std;
#define r 3
#define c 4

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m[r][c]={
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int z[r][c] = {};
    int k[2][3] ={{1},{4,5}};
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<k[i][j]<<'\t';
            cout<<'\n';
        }
    }
    return 0;
}