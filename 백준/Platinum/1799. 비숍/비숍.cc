#include<iostream>
#include<vector>
using namespace std;

int N;
vector<vector<bool>> chess;
vector<bool> updia, downdia;

bool possible(int r, int c) {
	if (chess[r][c] == false) {
		return false;
	}
	if (updia[r + c]) {
		return false;
	}
	if (downdia[r - c + N - 1]) {
		return false;
	}
	return true;
}

int blackanswer = 0;

int whiteanswer = 0;

void blackbishop(int r, int c, int total) {
	if (r == N) {
		blackanswer = max(blackanswer, total);
		return;
	}
	int nextr = r, nextc = c;
	if (N % 2 == 0) {
		if (nextc == N - 1) {
			nextc = 0;
			nextr++;
		}
		else if (nextc == N - 2) {
			nextc = 1;
			nextr++;
		}
		else {
			nextc += 2;
		}
		if (possible(r, c)) {
			chess[r][c] = 0;
			updia[r + c] = true;
			downdia[r - c + N - 1] = true;
			blackbishop(nextr, nextc, total + 1);
			chess[r][c] = 1;
			updia[r + c] = false;
			downdia[r - c + N - 1] = false;
		}
	}
	else {
		if (nextc == N - 1) {
			nextc = 1;
			nextr++;
		}
		else if (nextc == N - 2) {
			nextc = 0;
			nextr++;
		}
		else {
			nextc += 2;
		}
		if (possible(r, c)) {
			chess[r][c] = 0;
			updia[r + c] = true;
			downdia[r - c + N - 1] = true;
			blackbishop(nextr, nextc, total + 1);
			chess[r][c] = 1;
			updia[r + c] = false;
			downdia[r - c + N - 1] = false;
		}
	}
	
	blackbishop(nextr, nextc, total);
}

void whitebishop(int r, int c, int total) {
	if (r == N) {
		whiteanswer = max(whiteanswer, total);
		return;
	}
	int nextr = r, nextc = c;
	if (N % 2 == 0) {
		if (nextc == N - 1) {
			nextc = 0;
			nextr++;
		}
		else if (nextc == N - 2) {
			nextc = 1;
			nextr++;
		}
		else {
			nextc += 2;
		}
		if (possible(r, c)) {
			chess[r][c] = 0;
			updia[r + c] = true;
			downdia[r - c + N - 1] = true;
			whitebishop(nextr, nextc, total + 1);
			chess[r][c] = 1;
			updia[r + c] = false;
			downdia[r - c + N - 1] = false;
		}
	}
	else {
		if (nextc == N - 1) {
			nextc = 1;
			nextr++;
		}
		else if (nextc == N - 2) {
			nextc = 0;
			nextr++;
		}
		else {
			nextc += 2;
		}
		if (possible(r, c)) {
			chess[r][c] = 0;
			updia[r + c] = true;
			downdia[r - c + N - 1] = true;
			whitebishop(nextr, nextc, total + 1);
			chess[r][c] = 1;
			updia[r + c] = false;
			downdia[r - c + N - 1] = false;
		}
	}
	
	whitebishop(nextr, nextc, total);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);
	cin >> N;
	chess.assign(N, vector<bool>(N, false));
	updia.assign(2 * N, false);
	downdia.assign(2 * N, false);
	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < N; ii++) {
			int a;
			cin >> a;
			chess[i][ii] = a;
		}
	}

	blackbishop(0, 0, 0);
	if (N > 1) {
		whitebishop(0, 1, 0);
	}
	cout << blackanswer + whiteanswer;
}