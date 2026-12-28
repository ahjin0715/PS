#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main() {
	while (cin) {
		int N;
		cin >> N;
		if (N == 0) {
			return 0;
		}
		vector<long long> v;
		for (int i{ 0 }; i < N; i++) {
			long long x;
			cin >> x;
			v.push_back(x);
		}
		v.push_back(0);
		long long best = 0;
		stack<int> st;
		st.push(0);
		for (int i{ 0 }; i <= N; i++) {
			while (!st.empty()&&(v[st.top()] > v[i])) {
				long long h = v[st.top()];
				st.pop();

				int left = st.empty() ? 0 : st.top() + 1;
				int length = i - left;
				best = max(best, length * h);
			}
			st.push(i);
		}
		cout << best << "\n";
	}
}