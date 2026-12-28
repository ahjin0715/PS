#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
using namespace std;

vector<int> parent;
vector<int> sz;
vector<int> degree;

int find(int x) {
	if (parent[x] == x) {
		return x;
	}
	return parent[x] = find(parent[x]);
}

void unite(int a, int b) {
	a = find(a);
	b = find(b);
	if (a == b) {
		return;
	}
	if (sz[a] < sz[b]) {
		swap(a, b);
	}
	parent[b] = a;
	sz[a] += sz[b];
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	string a, b;
	int num = 0;
	unordered_map<string, int> mp;
	while (cin >> a >> b) {
		if (mp.find(a) == mp.end()) {
			mp[a] = num++;
			degree.push_back(0);
			sz.push_back(1);
			parent.push_back(num-1);
		}
		if (mp.find(b) == mp.end()) {
			mp[b] = num++;
			degree.push_back(0);
			sz.push_back(1);
			parent.push_back(num-1);

		}
		degree[mp[a]]++;
		degree[mp[b]]++;
		unite(mp[a], mp[b]);
	}
	int root = -1;
	bool connected = true;
	for (int i = 0; i < num; i++) {
		if (root == -1) {
			root = find(i);
		}
		else if (root != find(i)) {
			connected = false;
			break;
		}
	}

	int odd = 0;
	for (int i = 0; i < num; i++) {
		if (degree[i] % 2 == 1) {
			odd++;
		}
	}
	if (connected && (odd == 0 || odd == 2)) {
		cout << "Possible";
	}
	else {
		cout << "Impossible";
	}
}