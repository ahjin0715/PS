#include<iostream>
#include<algorithm>
using namespace std;

int gcd(int a, int b) {
	while (b) {
		int tmp = a % b;
		a = b;
		b = tmp;
	}
	return a;
}

int main() {
	string str1, str2;
	cin >> str1 >> str2;
	string M, m;
	if (str1.size() > str2.size()) {
		M = str1;
		m = str2;
	}
	else {
		M = str2;
		m = str1;
	}
	int i = 0;
	int len = (M.size()*m.size())/gcd(M.size(), m.size());
	int Msize = M.size();
	int msize = m.size();
	string MM = M;
	string mm = m;
	for (int i = 0; i < len/Msize; i++) {
		MM += M;
	}
	for (int i = 0; i < len/msize; i++) {
		mm += m;
	}
	while (i < len) {
		if (MM[i] == mm[i]) {
			++i;
		}
		else {
			cout << 0;
			return 0;
		}
	}
	cout << 1;
}