#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<pair<int, int>> total(N);
	for (int i{ 0 }; i < N; i++) {
		cin >> total[i].first >> total[i].second;
	}

	sort(total.begin(), total.end(), [](pair<int, int> a, pair<int, int> b) {
		if (a.second == b.second) {
			return a.first < b.first;
		}
		return a.second < b.second;
		});

	stack<int> st;
	st.push(total[0].second);
	for (int i{ 1 }; i < N; i++) {
		if (st.top() <= total[i].first) {
			st.push(total[i].second);
		}
	}

	cout << st.size();
}