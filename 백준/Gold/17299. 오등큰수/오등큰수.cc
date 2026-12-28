#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<int> v(N);
	vector<int> height(1000000, 0);
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		v[i] = a;
		height[a]++;
	}
	vector<int> answer(N, -1);
	stack<int> st;
	for (int i{  }; i < N; i++) {
		while (!st.empty() && height[v[i]] > height[v[st.top()]]) {
			answer[st.top()] = v[i];
			st.pop();
		}
		st.push(i);
	}
	for (auto a : answer) {
		cout << a << " ";
	}
}