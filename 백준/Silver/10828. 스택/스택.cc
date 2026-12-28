#include<iostream>
#include<vector>
using namespace std;

class Stack {
public:
	Stack() {
		
	}

	void push(int x) {
		v.push_back(x);
	}

	void pop() {
		if (size() == 0) {
			cout << -1 << "\n";
			return;
		}
		cout << v.back() << "\n";
		v.pop_back();
	}

	int size() {
		return v.size();
	}

	bool empty() {
		return size() == 0;
	}

	int top() {
		if (empty()) {
			return -1;
		}
		return v.back();
	}

private:
	vector<int> v;
};

int main() {
	Stack st;
	int N;
	cin >> N;
	while (N--) {
		string str;
		cin >> str;
		if (str == "push") {
			int x;
			cin >> x;
			st.push(x);
		}
		else if (str == "pop") {
			st.pop();
		}
		else if (str == "size") {
			cout << st.size() << "\n";
		}
		else if (str == "empty") {
			cout << st.empty() << "\n";
		}
		else if (str == "top") {
			cout << st.top() << "\n";
		}
	}
}