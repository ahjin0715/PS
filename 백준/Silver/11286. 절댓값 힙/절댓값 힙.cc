#include<iostream>
#include<queue>
using namespace std;

struct block {
public:
	block(int key) {
		this->key = key;
		if (key < 0) {
			abs = -key;
		}
		else {
			abs = key;
		}
	}
	int key, abs;
};

struct compare {
	bool operator()(const block& a, const block& b) const {
		if (a.abs == b.abs) {
			return a.key > b.key;
		}
		return a.abs > b.abs;
	}
};

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	priority_queue<block, vector<block>, compare> pq;
	int N;
	cin >> N;
	while (N--) {
		int x;
		cin >> x;
		if (x == 0) {
			if (pq.size() == 0) {
				cout << 0 << "\n";
			}
			else {
				cout << pq.top().key << "\n";
				pq.pop();
			}
		}
		else {
			pq.push(x);
		}
	}

}