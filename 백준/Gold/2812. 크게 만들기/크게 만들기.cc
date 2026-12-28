#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main() {
	int N, K;
	cin >> N >> K;
	string answer;
	cin >> answer;
	vector<int> v(N);
	for (int i{ 0 }; i < N; i++) {
		v[i] = answer[i] - '0';
	}
	stack<int> st;
	int removecnt = 0;
	for (int i{ 0 }; i < N;i++) {
		while (!st.empty() && st.top()< v[i] && removecnt<K) {
			st.pop();
			removecnt++;
		}
		st.push(v[i]);
	}
	while (removecnt < K) {
		st.pop();
		removecnt++;
	}
	vector<int> final(st.size());
	while (!st.empty()) {
		final[st.size() - 1] = st.top();
		st.pop();
	}
	for (auto a : final) {
		cout << a;
	}
}