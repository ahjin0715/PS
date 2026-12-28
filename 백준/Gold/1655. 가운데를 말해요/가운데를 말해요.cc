#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);
	int N;
	cin >> N;
	priority_queue<int, vector<int>, greater<int>> low;
	priority_queue<int> top;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		if (top.empty() || a <= top.top()) {
			top.emplace(a);
		}
		else {
			low.emplace(a);
		}

		if (top.size() > low.size() + 1) {
			low.emplace(top.top());
			top.pop();
		}
		else if (low.size() > top.size() + 1) {
			top.emplace(low.top());
			low.pop();
		}

		if (top.size() >= low.size()) {
			cout << top.top() << "\n";
		}
		else {
			cout << low.top() << "\n";
		}
		
	}
}