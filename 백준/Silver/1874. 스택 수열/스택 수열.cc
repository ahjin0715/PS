#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	stack<int> st;
	int N;
	cin >> N;
	vector<int> v(N);
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i];
	}
	vector<char> vc;
	st.push(0);
	int i = 1;
	int idx = 0;
	while (idx<N) {
		if (st.top() < v[idx]) {
			if (i > N) {
				cout << "NO";
				return 0;
			}
			vc.push_back('+');
			st.push(i);
			++i;
		}
		else if (st.top() == v[idx]) {
			vc.push_back('-');
			st.pop();
			++idx;
		}
		else {
			cout << "NO";
			return 0;
		}
	}
	for (int i{ 0 }; i < vc.size(); i++) {
		cout << vc[i] << "\n";
	}
	
}