#include<iostream>
#include<cmath>
#include<vector>
#include<iomanip>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	int dir[6];
	int len[6];
	for (int i = 0; i < 6; i++) {
		int a, b;
		cin >> a >> b;
		len[i] = b;
		dir[i] = a;
	}
	int maxr = 0;
	int maxc = 0;
	int ci = 0;
	int ri = 0;
	for (int i = 0; i < 6; i++) {
		if (dir[i] == 1 || dir[i] == 2) {
			if (len[i] > maxc) {
				maxc = len[i];
				ci = i;
			}
		}
		else if (dir[i] == 3 || dir[i] == 4) {
			if (len[i] > maxr) {
				maxr = len[i];
				ri = i;
			}
		}
	}
	int max_val = maxr * maxc;
	maxr = abs(len[(ri + 5) % 6] - len[(ri + 1)%6]);
	maxc = abs(len[(ci + 5) % 6] - len[(ci + 1)%6]);
	cout << (max_val - (maxr * maxc)) * N;
	

}