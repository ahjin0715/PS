#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main() {
	int N;
	cin >> N;
	stack<int> st;
	vector<int> v;
	vector<int> v2(N, -1);
	for (int i{ 0 }; i < N; i++) {
		int x;
		cin >> x;
		v.push_back(x);
	}
	for (int i{ 0 }; i < N;i++) {
		while (!st.empty()&& v[i] > v[st.top()]) {
			st.pop();
		}
		if (!st.empty()) {
			v2[i] = st.top();
		}
		st.push(i);
	}
	for (int i{ 0 }; i < N; i++) {
		cout << v2[i]+1 << " ";
	}
}