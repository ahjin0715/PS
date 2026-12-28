#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int N, K;
	cin >> N >> K;
	vector<tuple<int, int, int, int>> v;
	for (int i = 0; i < N; i++) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;
		v.push_back({ b, c, d, a });
	}
	sort(v.begin(), v.end(), [](auto x, auto y) {
		if (get<0>(x) != get<0>(y))return get<0>(x) > get<0>(y);
		if (get<1>(x) != get<1>(y))return get<1>(x) > get<1>(y);
		return get<2>(x) > get<2>(y);
		});
	int rank = 1;
	for (int i = 0; i < N; i++) {
		if (i > 0 && !((get<0>(v[i]) == get<0>(v[i - 1])) && (get<1>(v[i]) == get<1>(v[i - 1])) && (get<2>(v[i]) == get<2>(v[i - 1])))) {
			rank = i + 1;
		}
		if (get<3>(v[i]) == K) {
			cout << rank;
			break;
		}
	}
}