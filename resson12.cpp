#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int r,c;cin>>r>>c;
    char a[25][25]= {};

    for(int i=1;i<=r;i++)
    for(int j=1;j<=c;j++)
    cin>>a[i][j];

    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            if(a[i][j]=='0') continue;
            for(int ax=-1;ax<=1;ax++){
                    for(int ay=-1;ay<=1;ay++){
                        if(ax==0 and ay==0) continue;
                        int x=i+ax, y=j+ay;
                        if(x<1 or x>r or y<1 or y>c) continue;
                        if(a[x][y]==a[i][j]){
                            cout<<"INVALID\n";
                            cout<<"Conflict at ("<<i<<", "<<j<<")\n";
                            return 0;
                        }
                    }
            }
        }
    }
    cout<<"VALID\n";
    return 0;
}
