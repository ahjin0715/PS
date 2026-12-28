#include<iostream>
#include<vector>
using namespace std;

class Point {
public:
	long long x, y;
	Point(long long x, long long y) {
		this->x = x;
		this->y = y;
	}
};

int ccw(Point& a, Point& b, Point& c) {
	long long cross = (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
	if (cross > 0) {
		return 1;
	}
	else if (cross < 0) {
		return -1;
	}
	else {
		return 0;
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	long long a, b, c, d, e, f, g, h;
	cin >> a >> b >> c >> d >> e >> f >> g >> h;
	Point A(a, b);
	Point B(c, d);
	Point C(e, f);
	Point D(g, h);

	int AB1 = ccw(A, B, C);
	int AB2 = ccw(A, B, D);
	int CD1 = ccw(C, D, A);
	int CD2 = ccw(C, D, B);

	if (AB1 * AB2 <= 0 && CD1 * CD2 <= 0) {
		cout << 1;
	}
	else {
		cout << 0;
	}
}