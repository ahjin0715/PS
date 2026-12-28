#include<iostream>
#include<queue>
using namespace std;

int main() {
	int population, senti, hammer;
	cin >> population >> senti >> hammer;
	priority_queue<int> bigman;
	for (int i{ 0 }; i < population; i++) {
		int a;
		cin >> a;
		bigman.emplace(a);
	}
	int cnt = 0;

	for (int i{ 0 }; i < hammer; i++) {
		int downgrade;
		downgrade = bigman.top();
		if (downgrade < senti) {
			break;
		}
		bigman.pop();
		if (downgrade == 1) {
			bigman.emplace(1);
			break;
		}
		downgrade /= 2;
		bigman.emplace(downgrade);
		cnt++;
	}

	if (bigman.top() < senti) {
		cout << "YES\n" << cnt << "\n";
	}
	else {
		cout << "NO\n" << bigman.top() << "\n";
	}
}