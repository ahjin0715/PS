#include<iostream>
#include<queue>
using namespace std;

int main() {
	int N;
	cin >> N;
	priority_queue<int> plusq;
	priority_queue<int, vector<int>, greater<int>> minusq;
	bool zero = false;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		if (a < 0) {
			minusq.emplace(a);
		}
		else if (a > 0) {
			plusq.emplace(a);
		}
		else {
			zero = true;
		}
	}

	int total = 0;
	while (true) {
		if (plusq.empty()) {
			break;
		}
		if (plusq.size() == 1) {
			total += plusq.top();
			plusq.pop();
			break;
		}
		int first, second;
		first = plusq.top();
		plusq.pop();
		second = plusq.top();
		plusq.pop();
		if (first == 1 || second == 1) {
			total = total + first + second;
			continue;
		}
		int sum = first * second;
		total += sum;
	}
	while (true) {
		if (minusq.empty()) {
			break;
		}
		if (minusq.size() == 1 && zero) {
			minusq.pop();
			break;
		}
		if (minusq.size() == 1 && !zero) {
			total += minusq.top();
			minusq.pop();
			break;
		}
		int first, second;
		first = minusq.top();
		minusq.pop();
		second = minusq.top();
		minusq.pop();
		int sum = first * second;
		total+=sum;
	}
	cout << total;
}