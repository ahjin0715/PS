#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Entry {
public:
	string key;
	int value;

	Entry() {
		this->key = "";
		this->value = 0;
	}
};

int main() {
	int N;
	cin >> N;
	Entry* v = new Entry[N];
	for (int i{ 0 }; i < N; i++) {
		string str;
		cin >> str;
		for (int j{ 0 }; j < N; j++) {
			int cnt = 0;
			if (v[j].key == str) {
				v[j].value++;
				cnt++;
				break;
			}
			if (cnt == 0 && j == N - 1) {
				v[i].key = str;
				v[i].value++;
			}
		}
	}
	int max = -1;
	int maxidx = 0;
	for (int i{ 0 }; i < N; i++) {
		if (v[i].value == max) {
			if (v[i].key > v[maxidx].key) {
				maxidx = maxidx;
			}
			else {
				max = v[i].value;
				maxidx = i;
			}
		}
		else if (v[i].value > max) {
			max = v[i].value;
			maxidx = i;
		}
	}
	cout << v[maxidx].key << "\n";

}