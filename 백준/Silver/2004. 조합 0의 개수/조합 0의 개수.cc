#include<iostream>
using namespace std;

long long finding_two(long long a) {
	long long cnt = 0;
	long long b = 2;
	while (a>=b) {
		cnt += a / b;
		b *= 2;
		
	}
	return cnt;
}

long long finding_five(long long a) {
	long long cnt = 0;
	long long b = 5;
	while (a >= b) {
		cnt += a / b;
		b *= 5;

	}
	return cnt;
}

int main() {
	long long n, m;
	cin >> n >> m;

	long long two = finding_two(n) - finding_two(m) - finding_two(n - m);
	long long five = finding_five(n) - finding_five(m) - finding_five(n - m);
	cout << min(two, five);

}