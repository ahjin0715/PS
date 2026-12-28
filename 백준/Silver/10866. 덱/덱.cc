#include<iostream>
using namespace std;

class Node {
public:
	int value;
	Node* next;
	Node* prev;
	Node() {
		value = 0, next = nullptr, prev = nullptr;
	}
};

class Deque {
public:
	Deque() {
		front = new Node();
		back = front;
		size = 0;
	}
	void push_front(int x) {
		Node* newNode = new Node();
		newNode->value = x;
		if (empty()) {
			front->next = newNode;
			newNode->prev = front;
			back = newNode;
		}
		else {
			newNode->next = front->next;
			newNode->prev = front;
			front->next->prev = newNode;
			front->next = newNode;
		}
		++size;
	}
	void push_back(int x) {
		Node* newNode = new Node();
		newNode->value = x;
		if (empty()) {
			front->next = newNode;
			newNode->prev = front;
			back = newNode;
		}
		else {
			back->next = newNode;
			newNode->prev = back;
			back = newNode;
		}
		++size;
	}
	void pop_front() {
		if (empty()) {
			cout << -1 << "\n";
			return;
		}
		if (Size() == 1) {
			cout << back->value << "\n";
			front->next = nullptr;
			delete back;
			back = front;
		}
		else {
			Node* delNode = front->next;
			front->next = delNode->next;
			delNode->next->prev = front;
			cout << delNode->value << "\n";
			delete delNode;
		}
		--size;
	}
	void pop_back() {
		if (empty()) {
			cout << -1 << "\n";
			return;
		}
		if (Size() == 1) {
			cout << back->value << "\n";
			front->next = nullptr;
			delete back;
			back = front;
		}
		else {
			cout << back->value << "\n";
			Node* newBack = back->prev;
			newBack->next = nullptr;
			delete back;
			back = newBack;
		}
		--size;
	}
	int Size() {
		return size;
	}
	bool empty() {
		return Size() == 0;
	}
	void Front() {
		if (empty()) {
			cout << -1 << "\n";
		}
		else {
			cout << front->next->value << "\n";
		}
	}
	void Back() {
		if (empty()) {
			cout << -1 << "\n";
		}
		else {
			cout << back->value << "\n";
		}
	}
private:
	Node* front;
	Node* back;
	int size;
};

int main() {
	int N;
	cin >> N;
	Deque dq;
	while (N--) {
		string str;
		cin >> str;
		if (str == "push_front") {
			int x;
			cin >> x;
			dq.push_front(x);
		}
		else if (str == "push_back") {
			int x;
			cin >> x;
			dq.push_back(x);
		}
		else if (str == "pop_front") {
			dq.pop_front();
		}
		else if (str == "pop_back") {
			dq.pop_back();
		}
		else if (str == "size") {
			cout << dq.Size() << "\n";
		}
		else if (str == "empty") {
			cout << dq.empty() << "\n";
		}
		else if (str == "front") {
			dq.Front();
		}
		else if (str == "back") {
			dq.Back();
		}
	}
}