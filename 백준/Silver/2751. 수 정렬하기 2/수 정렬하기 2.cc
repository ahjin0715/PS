#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);

	int N;
	cin >> N;
	vector<int> v;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	sort(v.begin(), v.end());
	for (auto a : v) {
		cout << a << "\n";
	}

}