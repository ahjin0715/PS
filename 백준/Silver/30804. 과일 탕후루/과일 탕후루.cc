#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int N;
	cin >> N;
	vector<int> v;
	for(int i = 0; i<N;i++){
		int a;
		cin >> a;
		v.push_back(a);
	}

	int mx = 0;

	for (int i = 1; i < 9; i++) {
		for (int ii = i + 1; ii < 10; ii++) {
			int temp = 0;
			for (int idx = 0; idx < N; idx++) {
				if (v[idx] == i || v[idx] == ii) {
					temp++;
					mx = max(mx, temp);
				}
				else {
					mx = max(mx, temp);
					temp = 0;
				}
			}
		}
	}
	cout << mx;
}