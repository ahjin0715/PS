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
	vector<pair<long long, long long>> v;
	for (int i = 0; i < N; i++) {
		long long a, b;
		cin >> a >> b;
		v.push_back({ a, b });
	}
	long long red = 0;
	long long blue = 0;
	for (int i = 0; i < N - 1; i++) {
		long long a, b;
		a = v[i].first * v[i + 1].second;
		b = v[i].second * v[i + 1].first;
		red += a;
		blue += b;
	}
	red += v[N - 1].first * v[0].second;
	blue += v[N - 1].second * v[0].first;
	cout << fixed;
	cout << setprecision(1)<<(double)abs(red - blue)/2;

}