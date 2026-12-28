#include<iostream>
#include<vector>
using namespace std;

class Node {
public:
	Node() {
		key = 0;
		next = nullptr;
	}
	int key;
	Node* next;
};

class Queue {
public:
	Queue() {
		front = new Node();
		back = new Node();
		front->next = back;
		size = 0;
	}

	void push(int x) {
		Node* newNode = new Node();
		newNode->key = x;
		if (size == 0) {
			front->next = newNode;
			newNode->next = back;
			++size;
			return;
		}
		newNode->next = front->next;
		front->next = newNode;
		++size;
	}

	void pop() {
		if (size == 0) {
			cout << -1 << "\n";
			return;
		}
		Node* curNode = front;
		for (int i{ 0 }; i < size; i++) {
			curNode = curNode->next;
		}
		cout << curNode->key << "\n";
		--size;
		curNode->next = back;
		delete curNode;
	}

	void Size() {
		cout << size << "\n";
	}

	void empty() {
		if (size == 0) {
			cout << 1 << "\n";
		}
		else {
			cout << 0 << '\n';
		}
	}
	void Back() {
		if (size == 0) {
			cout << -1 << "\n";
			return;
		}
		cout << front->next->key << "\n";
	}
	void Front() {
		if (size == 0) {
			cout << -1 << "\n";
			return;
		}
		Node* curNode = front;
		for (int i{ 0 }; i < size; i++) {
			curNode = curNode->next;
		}
		cout << curNode->key << "\n";
	}
private:
	Node* front;
	Node* back;
	int size;
};

int main() {
	int N;
	cin >> N;
	Queue q;
	while (N--) {
		string str;
		cin >> str;
		if (str == "push") {
			int x;
			cin >> x;
			q.push(x);
		}
		else if (str == "pop") {
			q.pop();
		}
		else if (str == "size") {
			q.Size();
		}
		else if (str == "empty") {
			q.empty();
		}
		else if (str == "front") {
			q.Front();
		}
		else if (str == "back") {
			q.Back();
		}
	}
}