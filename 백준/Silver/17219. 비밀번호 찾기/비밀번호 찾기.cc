#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main() {
	int N, M;
	cin >> N >> M;
	map<string, string> mp;
	for (int i{ 0 }; i < N; i++) {
		string value, pw;
		cin >> value >> pw;
		mp.insert({value, pw});
	}
	for (int i{ 0 }; i < M; i++) {
		string site;
		cin >> site;
		cout << mp[site] << "\n";
	}
}