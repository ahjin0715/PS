#include<iostream>
#include<vector>
using namespace std;

int Z(int size, int r, int c) { 
	int idx = 0;
	for (int i{ size }; i > 1; i /= 2) {
		int half = i / 2;
		int quadrant = 0;
		if (r >= half) {
			quadrant = quadrant + 2;
			r -= half;
		}
		if (c >= half) {
			quadrant++;
			c -= half;
		}
		idx += quadrant * (half) * (half);
	}
	return idx;
}

int main() {
	int N;
	cin >> N;
	int size = 2;
	for (int i = 1; i < N; i++) {
		size *= 2;
	}
	
	
	int a, b;
	cin >> a >> b;
	cout<<Z(size, a, b);
	
}