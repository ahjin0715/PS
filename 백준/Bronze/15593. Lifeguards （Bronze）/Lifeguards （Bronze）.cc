#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int N;
	cin >> N;
	vector<pair<int, int>> v;
	for (int i = 0; i < N; i++) {
		int a, b;
		cin >> a >> b;
		v.push_back({ a, b });
	}
	vector<int> time(1000);
	for (int i = 0; i < N; i++) {
		int a = v[i].first;
		int b = v[i].second;
		for (int ii = a; ii < b; ii++) {
			time[ii]++;
		}
	}
	int answer = 0;
	for (int i = 0; i < N; i++) {
		int a = v[i].first;
		int b = v[i].second;
		for (int ii = a; ii < b; ii++) {
			time[ii]--;
		}
		int temp = 0;
		for (int ii = 0; ii < 1000; ii++) {
			if (time[ii] > 0) {
				temp++;
			}
		}
		answer = max(answer, temp);
		for (int ii = a; ii < b; ii++) {
			time[ii]++;
		}
	}
	cout << answer;
}