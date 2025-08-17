#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
Bai toan cai tui
Tu tuong 
F[i][j] la gia tri lon nhat dat duoc khi lay cac goi hang tu 1 -> i voi kich thuoc tui la j
Neu lay tui i thi gia tri dat duoc la v[i] + F[i-1][j - w[i]] tuc la gia tri dat duoc bang 
gia tri cua tui i duoc lay cong voi gia tri lon nhat dat duoc khi lay cac tui tu 1 -> i - 1 voi
kich thuoc la j - w[i] nhung no chua chac la max vi neu khong lay tui i no cung co the dat gia tri
lon hon khi lay
Nen trong th lay tui i thi no la max giua lay va khong lay
TH2: khong lay tui i thi F[i][j] = F[i - 1][j] (bang voi gia tri dat duoc khi lay cac tui tu 1 -> i -1
*/
struct Tui{
	int kt, gt;
};
ll F[1001][1001];
vector<int> v;
int qhd(Tui a[], int n, int s){
	int pos = 0;
	for(int i = 1; i <= n; i++){
		for(int j = 0; j <= s; j++){
			if(j >= a[i].kt)
				F[i][j] = max(F[i-1][j], F[i - 1][j - a[i].kt] + a[i].gt);
			else F[i][j] = F[i - 1][j];
		}
	}
	int j = s;
	for(int i = n; i >= 1; i--){
		if(F[i][j] != F[i - 1][j]) {// chon do vat i
			v.push_back(i);
			j -= a[i].kt;
		}
	}
	return F[n][s];
}
int main(){
	int n, s; cin>>n>>s;
	Tui a[n + 1];
	srand(time(NULL));
	for(int i = 1; i <= n; i++){
		a[i].kt = rand() % 21 + 1;
		a[i].gt = rand() % 11 + 1;
	}
	cout << "Tong gia tri max: " << qhd(a, n, s) << endl;
	cout << "Cac vat da cho la: " << endl;
	for(int i = v.size() - 1; i >= 0; i--)
		cout << "Lay vat co kl: " << a[v[i]].kt << ", gia tri: " << a[v[i]].gt << endl;
}
