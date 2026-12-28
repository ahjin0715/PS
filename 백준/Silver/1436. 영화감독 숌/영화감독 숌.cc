#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	string str = "666";

	int cnt = 0;

	for (int i = 666; i < 10000000; i++) {
		if (to_string(i).find(str)!=string::npos) {
			cnt++;
		}
		if (cnt == N) {
			cout << i;
			return 0;
		}
	}
	
}