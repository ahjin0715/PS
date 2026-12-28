#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int P;
	cin >> P;
	while (P--) {
		int K, N;
		cin >> K >> N;
		vector<int> v;
		vector<int> srted;
		for (int i = 0; i < N; i++) {
			int a;
			cin >> a;
			v.emplace_back(a);
			srted.emplace_back(a);
		}
		sort(srted.begin(), srted.end());
		int ptr1 = 0, ptr2 = 0;
		for (int i = 0; i < N; i++) {
			if (v[ptr1] == srted[ptr2]) {
				ptr1++;
				ptr2++;
			}
			else {
				ptr1++;
			}
		}
		cout << K << " " << N - ptr2 << "\n";
	}
	
}