#include<iostream>
#include<map>
#include<vector>
#include<string>
#include<sstream>
#include<limits>
#include<queue>
using namespace std;

int main() {
	int N;
	cin >> N;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	vector<queue<string>> v(N, queue<string>());
	for (int i{ 0 }; i < N;i++) {
		string str;
		getline(cin, str);
		istringstream iss(str);
		string word;
		while (iss >> word) {
			v[i].emplace(word);
		}
	}
	vector<string> last;
	map<string, int> mp;
	string pps789;
	getline(cin, pps789);
	istringstream iss(pps789);
	string word;
	while (iss >> word) {
		bool match = false;
		for (int i{ 0 }; i < N; i++) {
			if (!v[i].empty() && v[i].front() == word) {
				v[i].pop();
				match = true;
				break;
			}
		}
		if (!match) {
			cout << "Impossible";
			return 0;
		}
	}

	for (int i{ 0 }; i < N; i++) {
		if (!v[i].empty()) {
			cout << "Impossible";
			return 0;
		}
	}
	cout << "Possible";
}