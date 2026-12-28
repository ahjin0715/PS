#include <iostream>
using namespace std;

int main() {
	int arr[101] = { false };
	int N;
	cin >> N;
	int cnt = 0;
	for (int i = 0; i < N; i++) {
		int num;
		cin >> num;
		if (arr[num]) {
			cnt++;
		}
		else {
			arr[num] = true;
		}
	}
	cout << cnt;
}