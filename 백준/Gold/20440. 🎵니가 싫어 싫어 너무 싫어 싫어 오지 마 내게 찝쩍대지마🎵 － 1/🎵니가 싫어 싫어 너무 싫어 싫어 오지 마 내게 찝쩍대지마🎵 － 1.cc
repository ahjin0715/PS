#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;

struct Node {
	int cnt, s, e;
};

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;
	vector<pair<int, int>> v;
	for (int i = 0; i < N; i++) {
		int start, end;
		cin >> start >> end;
		v.push_back({ start, end });
	}

	sort(v.begin(), v.end(), [](pair<int, int> a, pair<int, int> b) {
		if (a.first == b.first) {
			return a.second < b.second;
		}
		return a.first < b.first;
		});
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	
	Node maxNode{ 0, 0, 0 };

	bool tracking = false;

	for (int i = 0; i < N; i++) {
		int now_s = v[i].first;
		int now_e = v[i].second;
		while (!pq.empty() && pq.top().first <= now_s) {
			if (pq.size() == maxNode.cnt && tracking) {
				maxNode.e = pq.top().first;
				tracking = false;
			}
			pq.pop();
		}
		pq.push({ now_e, now_s });

		int cur_cnt = pq.size();
		if (cur_cnt > maxNode.cnt) {
			maxNode.cnt = cur_cnt;
			maxNode.s = now_s;
			tracking = true;
			maxNode.e = pq.top().first;
		}
		else if (cur_cnt == maxNode.cnt) {
			if (maxNode.e == now_s) {
				maxNode.e = pq.top().first;
			}
		}
	}

	cout << maxNode.cnt << "\n" << maxNode.s << " " << maxNode.e;	
}