#include<iostream>
#include<vector>
#include<stack>
#include<queue>
#include<unordered_map>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;

vector<vector<int>> v(26, vector<int>(2));

void preorder(int x) {
	if (x < 0) {
		return;
	}
	cout << (char)(x + 65);
	preorder(v[x][0]);
	preorder(v[x][1]);
}

void inorder(int x) {
	if (x < 0) {
		return;
	}
	inorder(v[x][0]);
	cout << (char)(x + 65);
	inorder(v[x][1]);
}

void postorder(int x) {
	if (x < 0) {
		return;
	}
	postorder(v[x][0]);
	postorder(v[x][1]);
	cout << (char)(x + 65);

}



int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;
	for (int i = 0; i < N; i++) {
		char a, b, c;
		cin >> a >> b >> c;
		v[a-65][0] = (int)b-65;
		v[a-65][1] = (int)c-65;
	}
	preorder(0);
	cout << "\n";
	inorder(0);
	cout << "\n";
	postorder(0);
	cout << "\n";
}