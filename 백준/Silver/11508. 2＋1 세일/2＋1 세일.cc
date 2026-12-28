#include<iostream>
#include<queue>
using namespace std;

int main() {
	int N;
	cin >> N;
	priority_queue<int> pq;
	for (int i{ 0 }; i < N; i++) {
		int c;
		cin >> c;
		pq.push(c);
	}
	int answer = 0;
	for (int i{ 0 }; i < N; i++) {
		if (i % 3 == 2) {
			pq.pop();
		}
		else {
			answer += pq.top();
			pq.pop();
		}
	}
	cout << answer;
}