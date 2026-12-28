#include<iostream>
#include<queue>
#include<stack>
using namespace std;

int main() {
	int N;
	cin >> N;
	queue<int> q;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		q.push(a);
	}
	stack<int> st;
	for (int i{ 1 }; i <= N; i++) {
		if(!q.empty()&&q.front() == i){
			q.pop();
			continue;
		}
		if (!st.empty() && st.top() == i) {
			st.pop();
			continue;
		}
		if (!q.empty()) {
			st.push(q.front());
			q.pop();
			i--;
		}
		else {
			cout << "Sad";
			return 0;
		}
	}
	cout << "Nice";

}