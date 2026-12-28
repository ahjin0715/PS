#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//sort해서 누적합?
int main() {
	vector<int> v;
	int N;
	cin >> N;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	sort(v.begin(), v.end());
	int answer = 0;
	answer = v[0] * N;
	for (int i{ 1 }; i < N; i++) {
		if (answer < v[i] * (N - i)) {
			answer = v[i] * (N - i);
		}
	}
	cout << answer;
}