#include<iostream>
#include<queue>
using namespace std;

int main() {
	int N, M;
	cin >> N >> M;
	queue<int> q;
	for (int i{ 1 }; i <= N; i++) {
		q.push(i);
	}
	cout << "<";
	for (int i{ 0 }; i < N-1; i++) {
		for (int ii{ 0 }; ii < M-1; ii++) {
			int front = q.front();
			q.pop();
			q.push(front);
		}
		cout << q.front() << ", ";
		q.pop();
	}
	cout << q.front() << ">";
}