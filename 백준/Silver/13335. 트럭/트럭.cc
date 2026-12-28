#include <iostream>
using namespace std;

class Queue {
public:
	int* data;
	int f, r, cnt, capacity;

	Queue(int size) {
		capacity = size;
		data = new int[capacity];
		f = 0;
		r = 0;
		cnt = 0;
	}

	~Queue() {
		delete[] data;
	}

	void enqueue(int x) {
		if (cnt < capacity) {
			data[r] = x;
			r = (r + 1) % capacity;
			cnt++;
		}
	}

	void dequeue() {
		if (cnt>0) {
			f = (f + 1) % capacity;
			cnt--;
		}
	}

	int front() {
		return cnt > 0 ? data[f] : -1;
	}

	int size() {
		return cnt;
	}

	bool empty() {
		return cnt == 0;
	}
};

int main() {
	int N, W, L;
	cin >> N >> W >> L;
	int* trucks = new int[N];
	for (int i = 0; i < N; i++) {
		cin >> trucks[i];
	}
	Queue bridge(W);

	int time = 0, weight_on_bridge = 0, index = 0;

	for (int i = 0; i < W; i++) {
		bridge.enqueue(0);
	}

	while (index < N) {
		weight_on_bridge -= bridge.front();
		bridge.dequeue();

		if (weight_on_bridge + trucks[index] <= L) {
			bridge.enqueue(trucks[index]);
			weight_on_bridge += trucks[index];
			index++;
		}
		else {
			bridge.enqueue(0);
		}
		time++;
	}

	time += W;
	cout << time << endl;
	delete[] trucks;
	return 0;

	
}