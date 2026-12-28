#include<iostream>
#include<vector>
using namespace std;

int buttonCheck(int channel, vector<bool>& broken) {
	if (channel == 0) {
		return broken[0] ? -1 : 1;
	}
	int press = 0;
	while (channel > 0) {
		int d = channel % 10;
		if (broken[d]) {
			return -1;
		}
		channel /= 10;
		press++;
	}
	return press;

}

int main() {
	int N, M;
	cin >> N >> M;
	vector<bool> broken(10, false);
	for (int i{ 0 }; i < M; i++) {
		int a;
		cin >> a;
		broken[a] = true;
	}



	int best = abs(N - 100);
	for (int i{ 0 }; i < 1000000; i++) {
		int press = buttonCheck(i, broken);
		if (press == -1) {
			continue;
		}
		best = min(best, press + abs(i - N));
	}
	cout << best;
}