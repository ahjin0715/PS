#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	priority_queue<pair<int, int>> maxPQ;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minPQ;
	vector<int> v(100000, 0);
	while (N--) {
		int P, L;
		cin >> P >> L;
		maxPQ.push({ L, P });
		minPQ.push({ L, P });
		v[P] = L;
	}
	int M;
	cin >> M;
	while (M--) {
		string str;
		cin >> str;
		if (str == "recommend") {
			int x;
			cin >> x;
			if (x == 1) {
				while (true) {
					auto [L, P] = maxPQ.top();
					if (v[P] == L) {
						cout << P << "\n";
						break;
					}
					maxPQ.pop();
				}
			}
			else if(x == -1) {
				while (true) {
					auto [L, P] = minPQ.top();
					if (v[P] == L) {
						cout << P << "\n";
						break;
					}
					minPQ.pop();
				}
			}
		}
		else if (str == "add") {
			int P, L;
			cin >> P >> L;
			v[P] = L;
			maxPQ.push({ L, P });
			minPQ.push({ L, P });
		}
		else if (str == "solved") {
			int P;
			cin >> P;
			v[P] = 0;
		}
	}
	
	
}