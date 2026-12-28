#include<iostream>
#include<queue>
#include<algorithm>
#include<vector>
using namespace std;

struct block {
public:
	block(int key, int idx) {
		this->key = key;
		this->idx = idx;
	}
	int key, idx;
};

int main() {
	int T;
	cin >> T;
	while (T--) {
		int N, M;
		int ans = 0;
		cin >> N >> M;
		queue<block> q1;
		priority_queue<int> q2;
		for (int i{ 0 }; i < N; i++) {
			int x;
			cin >> x;
			q1.push(block(x, i));
			q2.push(x);
		}

		while (true) {
			if (q1.front().key == q2.top()) {
				if (q1.front().idx == M) {
					break;
				}
				q1.pop();
				q2.pop();
				ans++;
			}
			else if (q1.front().key < q2.top()) {
				block tmp = q1.front();
				q1.pop();
				q1.push(tmp);
			}
		}
		cout << ans+1 << "\n";
	}
}