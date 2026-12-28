#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int N;
	cin >> N;
	while (N--) {
		vector<int> v(14);
		for (int i = 0; i < 5; i++) {
			string str;
			cin >> str;
			if (str[0] == 'T') {
				v[10]++;
			}
			else if (str[0] == 'J') {
				v[11]++;
			}
			else if (str[0] == 'Q') {
				v[12]++;
			}
			else if (str[0] == 'K') {
				v[13]++;
			}
			else if (str[0] == 'A') {
				v[1]++;
			}
			else {
				v[str[0]-'0']++;
			}
		}
		sort(v.begin(), v.end());
		cout << v[13] << "\n";
	}
	
}