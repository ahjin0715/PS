#include<iostream>
#include<queue>
using namespace std;

int main() {
	int N;
	cin >> N;
	priority_queue<int> pqa;
	priority_queue<int, vector<int>, greater<int>> pqb;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		pqa.push(a);
	}
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		pqb.push(a);
	}
	int ans = 0;
	for (int i{ 0 }; i < N; i++) {
		ans += pqa.top() * pqb.top();
		pqa.pop();
		pqb.pop();
	}
	cout << ans;
}