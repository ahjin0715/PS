#include<iostream>
#include<stack>
using namespace std;

class Entry {
public:
	int score;
	int time;
	Entry() {
		score = 0;
		time = 0;
	}
	Entry(int score, int time) {
		this->score = score;
		this->time = time;
	}
};

int main() {
	int N;
	cin >> N;
	stack<Entry> st;
	int totalScore = 0;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		if (a == 1) {
			int b, c;
			cin >> b >> c;
			st.push(Entry(b, --c));
			if (st.top().time == 0) {
				totalScore += st.top().score;
				st.pop();
			}
		}
		else {
			if (!st.empty()) {
				st.top().time--;
				if (st.top().time == 0) {
					totalScore += st.top().score;
					st.pop();
				}
			}
		}
	}
	cout << totalScore;
}