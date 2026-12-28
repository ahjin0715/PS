#include<iostream>
#include<cmath>
using namespace std;

class Point {
public:
	int x, y;
	Point(int x, int y) {
		this->x = x;
		this->y = y;
	}
};

class Circle {
public:
	int x, y, r;
	Circle(int x, int y, int r) {
		this->x = x;
		this->y = y;
		this->r = r;
	}

	bool has(Point& p) {
		return ((this->x - p.x) * (this->x - p.x)) + ((this->y - p.y) * (this->y - p.y)) < (r * r);
	}
};




int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	while (T--) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;
		Point p1(a, b);
		Point p2(c, d);
		int N;
		cin >> N;
		int cnt = 0;
		while (N--) {
			int x, y, r;
			cin >> x >> y >> r;
			Circle c(x, y, r);
			if (c.has(p1)) {
				if (!c.has(p2)) {
					cnt++;
				}
			}
			else {
				if (c.has(p2)) {
					cnt++;
				}
			}
		}
		cout << cnt << "\n";
	}
}