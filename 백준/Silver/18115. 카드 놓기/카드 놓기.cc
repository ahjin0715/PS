#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int main() {
	int N;
	cin >> N;
	deque<int> d;
	vector<int> v(N+1);
	for (int i = 1; i <= N; i++) {
		cin >> v[i];
	}
	for (int i{ 1 }; i <= N; i++) {
		
		if (v[N-i+1] == 1) {
			d.push_front(i);
		}
		else if (v[N - i + 1] == 2) {
			int tmp = d.front();
			d.pop_front();
			d.push_front(i);
			d.push_front(tmp);
		}
		else if (v[N - i + 1] == 3) {
			d.push_back(i);
		}
	}
	while (!d.empty()) {
		cout << d.front() << " ";
		d.pop_front();
	}
}