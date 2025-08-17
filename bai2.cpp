#include <bits/stdc++.h>
using namespace std;
/*
So cach phan tich n dua vao tong cua cac so 1 -> m
*/
int F[1001][1001];
int qhd(int n, int m){
    F[0][0] = 1;
    for(int i = 1; i <= m; i++){
        for(int j = 0; j <= n; j++){
            if(j >= i)
                F[i][j] = F[i-1][j] + F[i][j-i];
            else
                F[i][j] = F[i-1][j];
        }
    }
    return F[m][n];
}
int main(){
    int n, m;
    cin >> n >> m;
    cout << "So cach phan tich " << n << " thanh tong cac so <= " << m << " la: " << qhd(n, m) << endl;
}

