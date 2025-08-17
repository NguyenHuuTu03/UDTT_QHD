#include <bits/stdc++.h>
using namespace std;
/*Day con tang dai nhat*/
int F[1001], idx;
vector<int> v[1001];
int qhd(int a[], int n){
	int res = -1e9;
	for(int i = 0; i < n; i++){
		F[i] = 1;
		v[i].push_back(a[i]);
		for(int j = 0; j < i; j++){
			if(a[i] > a[j]){
				if(F[i] < F[j] + 1){
					F[i] = F[j] + 1;
					v[i] = v[j];
					v[i].push_back(a[i]);
				}
			}
		}
		if(res < F[i]){
			res = F[i];
			idx = i;
		}
	}
	return res;
}

int main(){
    int n; cin>>n;
    int a[n];
    srand(time(0));
    for(int i = 0; i < n; i++)
    	a[i] = rand() % 21 + 1;
    for(int x : a) cout << x << ' ';
    cout <<endl;
    cout << "Do dai day con tang dai nhat la : " << qhd(a, n) << endl;
    cout << "Day con tang dai nhat: " << endl;
    for(int x : v[idx]) cout << x << ' ';
}

