#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> sudoku(9, vector<int>(9));


bool available(int r, int c, int num) {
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
		for (int j{ (c / 3) * 3 }; j < (c / 3) * 3 + 3; j++) {
			if (sudoku[i][j] == num) {
				return false;
			}
		}
	}
	return true;
}

bool blank(int& row, int& col) {
	for (int i{ 0 }; i < 9; i++) {
		for (int j{ 0 }; j < 9; j++) {
			if (sudoku[i][j] == 0) {
				row = i;
				col = j;
				return true;
			}
		}
	}
	return false;
}

bool SUDOKU() {
	int row, col;
	if (!blank(row, col)) {
		return true;
	}
	for (int num = 1; num <= 9; num++) {
		if (!available(row, col, num)) {
			continue;
		}
		sudoku[row][col] = num;
		if (SUDOKU()) {
			return true;
		}
		sudoku[row][col] = 0;

	}
	return false;
}

int main() {
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			char a;
			cin >> a;
			sudoku[i][j] = a-'0';
		}
	}
	if (SUDOKU()) {
		for (int i = 0; i < 9; i++) {
			for (int j = 0; j < 9; j++) {
				cout << sudoku[i][j];
			}
			cout << "\n";
		}
	}
	
}