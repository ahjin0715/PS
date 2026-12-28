#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> sudoku(9, vector<int>(9));

bool check(int r, int c, int num) {
	for (int i{ 0 }; i < 9; i++) {
		if (sudoku[r][i] == num) {
			return false;
		}
	}

	for (int i{ 0 }; i < 9; i++) {
		if (sudoku[i][c] == num) {
			return false;
		}
	}

	for (int i{ (r / 3) * 3 }; i < (r / 3) * 3 + 3; i++) {
		for (int ii{ (c / 3) * 3 }; ii < (c / 3) * 3 + 3; ii++) {
			if (sudoku[i][ii] == num) {
				return false;
			}
		}
	}
	return true;
}

int cnt = 0;

bool dfs(int r, int c) {
	if (r == 9) {
		return true;
	}

	int nextr = r, nextc = c;

	if (c == 8) {
		nextc = 0;
		nextr++;
	}
	else {
		nextc++;
	}

	if (sudoku[r][c]) {
		return dfs(nextr, nextc);
	}

	for (int num{ 1 }; num < 10; num++) {
		if (check(r, c, num)) {
			sudoku[r][c] = num;
			if (dfs(nextr, nextc)) {
				return true;
			}
			sudoku[r][c] = 0;
		}
	}
	return false;
}

int main() {
	for (int i{ 0 }; i < 9; i++) {
		for (int ii{ 0 }; ii < 9; ii++) {
			cin >> sudoku[i][ii];
		}
	}
	if (dfs(0,0)) {
		for (int i{ 0 }; i < 9; i++) {
			for (int ii{ 0 }; ii < 9; ii++) {
				cout << sudoku[i][ii] << " ";
			}
			cout << "\n";
		}
	}
}