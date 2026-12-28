#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);

	int a;
	vector<bool> v(33554432, true);
	while (cin >> a) {
		if (v[a]) {
			cout << a << " ";
			v[a] = false;
		}
	}

}