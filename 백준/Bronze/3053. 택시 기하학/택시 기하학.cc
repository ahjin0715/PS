#include<iostream>
#include<cmath>
#include<vector>
#include<iomanip>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int R;
	cin >> R;
	double pi = 3.14159265358979323846;
	cout << fixed << setprecision(6) << (double)(R * R * pi) << "\n";
	cout << fixed << setprecision(6) << (double)(R * R * 2);
	

}