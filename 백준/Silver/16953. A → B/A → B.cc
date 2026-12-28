#include<iostream>
#include<string>
#include<algorithm>
#include<queue>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int A, B;
	cin >> A >> B;
	int cnt = 0;
	while (B > A) {
		string str = to_string(B);
		if (B % 2 == 0) {
			B /= 2;
			cnt++;
		}
		else if (str[str.size() - 1] == '1') {
			B /= 10;
			cnt++;
		}
		else {
			break;
		}
	}
	if (B == A) {
		cout << cnt + 1;
	}
	else {
		cout << -1;

	}
	
}