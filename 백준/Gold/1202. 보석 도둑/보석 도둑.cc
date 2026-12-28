#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;

struct Node {
public:
	Node(int w, int p) {
		weight = w;
		price = p;
	}
	Node() {
		weight = 0;
		price = 0;
	}
	int weight, price;
};

bool cmp_weight(const Node& a, const Node& b) {
	return a.weight < b.weight;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, K;
	cin >> N >> K;
	vector<Node> je(N);
	for (int i{ 0 }; i < N; i++) {
		cin >> je[i].weight >> je[i].price;
	}
	vector<int> bag(K);
	for (int i{ 0 }; i < K; i++) {
		cin >> bag[i];
	}
	sort(je.begin(), je.end(), cmp_weight);
	sort(bag.begin(), bag.end());
	priority_queue<int> pq;
	long long answer = 0;
	int j = 0;
	for (int i{ 0 }; i < K; i++) {
		int cap = bag[i];
		while (j < N && je[j].weight <= cap) {
			pq.push(je[j].price);
			j++;
		}
		if (!pq.empty()) {
			answer += pq.top();
			pq.pop();
		}
	}
	cout << answer;
	


	
}