#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int main() {
	priority_queue<int, vector<int>, greater<int>> pq;
	int N;
	cin >> N;
	for (int i{ 0 }; i < N; i++) {
		int x;
		cin >> x;
		pq.push(x);
	}
	int time = 0;
	int answer = 0;
	while (!pq.empty()) {
		int a = pq.top();
		time = time + a;
		answer += time;
		pq.pop();
	}
	cout << answer;
}