#include <iostream>
#include <vector>
#include <queue>
#include<climits>
#include<algorithm>
#include<stack>
#include<unordered_map>
using namespace std;
typedef long long ll;
const int INF = 2147483647;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        string L;
        cin >> L;
        stack<char> l, r;
        for (int i = 0; i < L.size(); i++) {
            if (L[i] == '-') {
                if (!l.empty()) {
                    l.pop();
                }
            }
            else if (L[i] == '>') {
                if (!r.empty()) {
                    l.push(r.top());
                    r.pop();
                }
            }
            else if (L[i] == '<') {
                if (!l.empty()) {
                    r.push(l.top());
                    l.pop();
                }
            }
            else {
                l.push({ L[i] });
            }
        }
        while (!l.empty()) {
            r.push(l.top());
            l.pop();
        }
        while (!r.empty()) {
            cout << r.top();
            r.pop();
        }
        cout << "\n";
    }
}