#include <iostream>
using namespace std;

int main() {
	int a, b;
	cin >> a >> b;
	int q, w, e;
	q = b % 10;
	w = (b % 100) / 10;
	e = b / 100;
	cout << a * q << endl;
	cout << a * w << endl;
	cout << a * e << endl;
	cout << a * b;
}