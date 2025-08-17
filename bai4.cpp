#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
Bai toan doi tien
*/
int F[1000001];
vector<int> v[1000001];
int qhd(int a[], int n, int s){
	for(int i = 0; i <= s; i++){
		F[i] = 1e9;
	}
	F[0] = 0;
	for(int i = 0; i < n; i++){
		for(int j = 1; j <= s; j++){
			if(j >= a[i]){
				if(F[j] > F[j - a[i]] + 1){
					F[j] = F[j - a[i]] + 1;
					v[j] = v[j - a[i]];
					v[j].push_back(a[i]);
				}
				
			}
		}
	}
	return F[s];
}
int main(){
	int n = 9;
	int a[n] = {1, 2, 5, 10, 20, 50, 100, 200, 500};
	int s; cin>>s;
	int res = qhd(a, n, s);
    if(res >= 1e9){
        cout << "Khong the doi duoc so tien " << s << endl;
    } else {
        cout << "So to tien it nhat can tra la: " << res << endl;
        cout << "Cac to tien su dung: ";
        for(int x : v[s]) cout << x << ' ';
        cout << endl;
    }
}
