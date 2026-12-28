#include<iostream>
#include<vector>
using namespace std;

int a;

vector<int> v, answer;

void loop(int start) {
	if (answer.size() == 6) {
		for (int i{ 0 }; i < 6; i++) {
			cout << answer[i] << " ";
		}
		cout << "\n";
		return;
	}
	for (int i{ start }; i < a; i++) {
		answer.push_back(v[i]);
		loop(i + 1);
		answer.pop_back();
	}
}

int main() {
	while (true) {
		cin >> a;
		if (a == 0) {
			break;
		}
		v.assign(a, 0);
		for (int i{ 0 }; i < a; i++) {
			cin >> v[i];
		}
		loop(0);
		cout << "\n";
	}
}