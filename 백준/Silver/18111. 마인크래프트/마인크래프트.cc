#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N, M, B;
	cin >> N >> M >> B;
	vector<vector<int>> v(N, vector<int>(M, 0));

	int maxh = 0;
	int minh = 257;

	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < M; ii++) {
			cin >> v[i][ii];
			maxh = max(maxh, v[i][ii]);
			minh = min(minh, v[i][ii]);
		}
	}
	int answertime = 100000000, answerheight = 0;
	for (int i{ minh }; i <= maxh; i++) {
		int add = 0, remove = 0;
		for (int ii{ 0 }; ii < N; ii++) {
			for (int iii{ 0 }; iii < M; iii++) {
				if (i <= v[ii][iii]) {
					remove += v[ii][iii] - i;
				}
				else {
					add += i - v[ii][iii];
				}
			}
		}
		if (remove + B >= add) {
			int time = remove * 2 + add;
			if (time < answertime || (time == answertime && i > answerheight)) {
				answertime = time;
				answerheight = i;
			}
		}
	}
	cout << answertime << " " << answerheight;


}