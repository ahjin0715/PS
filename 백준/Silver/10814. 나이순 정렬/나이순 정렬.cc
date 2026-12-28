#include<iostream>
#include<string>
#include<algorithm>
#include<queue>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	vector<tuple<int, int, string>> v;
	for (int i = 0; i < N; i++) {
		int a;
		string str;
		cin >> a >> str;
		v.push_back({ a, i, str });
	}
	sort(v.begin(), v.end());
	for (auto a : v) {
		int i = get<0>(a);
		string str = get<2>(a);
		cout << i << " " << str << "\n";
	}
}