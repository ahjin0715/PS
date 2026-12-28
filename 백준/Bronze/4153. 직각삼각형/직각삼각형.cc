#include<iostream>
#include<queue>
using namespace std;

int main() {
	int a, b, c;
	while (true) {
		cin >> a >> b >> c;
		if (a == 0 && b == 0 && c == 0) {
			break;
		}
		priority_queue<int> pq;
		pq.emplace(a);
		pq.emplace(b);
		pq.emplace(c);
		a = pq.top();
		pq.pop();
		b = pq.top();
		pq.pop();
		c = pq.top();
		if (a * a == b * b + c * c) {
			cout << "right\n";
		}
		else {
			cout << "wrong\n";
		}

	}
}