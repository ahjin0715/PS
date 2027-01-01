#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	ll N;
	cin >> N;
	string s;
	while (N > 0) {
		s.push_back(char('0' + (N % 2)));
		N /= 2;
	}
	reverse(s.begin(), s.end());
	cout << (!s.empty() ? s : "0");
}