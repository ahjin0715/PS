#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<int> v(N);
	vector<int> answer(N, -1);
	stack<int> st;
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i];
	}
	for (int i{ 0 }; i < N; i++) {
		while (!st.empty() && v[i] > v[st.top()]) {
			answer[st.top()] = v[i];
			st.pop();
		}
		st.push(i);
	}
	for (int i{ 0 }; i < answer.size(); i++) {
		cout << answer[i] << " ";
	}
}