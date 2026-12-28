#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<long long> city, road;
	for (int i{ 0 }; i < N - 1; i++) {
		long long x;
		cin >> x;
		road.push_back(x);
	}
	for (int i{ 0 }; i < N; i++) {
		long long x;
		cin >> x;
		city.push_back(x);
	}
	long long total = 0;
	long long minPrice = city[0];
	for (int i{ 0 }; i < N-1; i++) {
		minPrice = min(minPrice, city[i]);
		total += minPrice * road[i];
	}
	cout << total;
	
}