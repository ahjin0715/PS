#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int N;
vector<long long> factorial;
vector<int> nums;

void first(long long target) {
	long long qwer = target;
	for (int i{ N - 1 }; i >= 0; i--) {
		long long now = qwer / factorial[i];
		cout << nums[now] << " ";
		nums.erase(nums.begin() + now);
		qwer %= factorial[i];
	}
}

void second(vector<int> v) {
	long long k = 0;
	for (int i{ 0 }; i < N; i++) {
		int idx = find(nums.begin(), nums.end(), v[i])-nums.begin();
		k += idx * factorial[nums.size() - 1];
		nums.erase(nums.begin() + idx);
	}
	cout << k+1;
}

int main() {
	cin >> N;
	factorial.assign(N + 1, 1);
	for (int i{ 1 }; i <= N; i++) {
		factorial[i] = factorial[i - 1] * i;
	}
	for (int i = 1; i <= N; i++) {
		nums.push_back(i);
	}
	int a;
	cin >> a;
	if (a == 1) {
		long long k;
		cin >> k;
		first(k - 1);
	}
	else if (a == 2) {
		vector<int> v(N);
		for (int i{ 0 }; i < N; i++) {
			cin >> v[i];
		}
		second(v);
	}

}