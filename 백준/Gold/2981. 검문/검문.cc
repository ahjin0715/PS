#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int gcd(int a, int b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

int main() {
	int N;
	cin >> N;
	priority_queue<int> pq;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		pq.emplace(a);
	}

	vector<int> v;

	while (pq.size()>1) {
		int first, second;
		first = pq.top();
		pq.pop();
		second = pq.top();
		v.push_back(first - second);
	}
	
	int result = v[0];
	for (auto a : v) {
		result = gcd(result, a);
	}

	for (int i{ 2 }; i <= result / 2; i++) {
		if (result % i == 0) {
			cout << i << " ";
		}
	}
	cout << result;
}