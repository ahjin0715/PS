#include <iostream>
#include <vector>
#include <queue>
#include<climits>
#include<algorithm>
#include<stack>
using namespace std;
typedef long long ll;
const int INF = 2147483647;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    int N;
    cin >> N;
    vector<vector<int>> v(N + 1);
    for (int i = 0; i < N - 1; i++) {
        int a, b;
        cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
    }

    bool poong = true;

    vector<int> leaf;

    for (int i = 1; i <= N; i++) {
        if (v[i].size() != 1 && v[i].size() != 3) {
            poong = false;
            break;
        }
        if (v[i].size() == 1) {
            leaf.push_back(i);
        }
    }

    if (!poong) {
        cout << -1 << "\n";
        return 0;
    }

    stack<int> st;
    st.push(leaf[0]);
    vector<int> parent(N + 1, 0);
    vector<int> dist(N + 1, 0);
    parent[leaf[0]] = -1;
    while (!st.empty()) {
        int cur = st.top();
        st.pop();
        for (auto a : v[cur]) {
			if (a == parent[cur]) continue;
            parent[a] = cur;
            dist[a] = dist[cur] + 1;
            st.push(a);
        }
    }

    int A = leaf[0];

    for (int i = 1; i <= N; i++) {
        if (dist[i] > dist[A]) {
            A = i;
        }
    }

    vector<int> pparent(N + 1, 0);
    vector<int> ddist(N + 1, 0);
    pparent[A] = -1;
    st.push(A);
    while (!st.empty()) {
        int cur = st.top();
        st.pop();
        for (auto a : v[cur]) {
            if (a == pparent[cur]) continue;
            pparent[a] = cur;
            ddist[a] = ddist[cur] + 1;
            st.push(a);
        }
    }

    int B = A;

    for (int i = 1; i <= N; i++) {
        if (ddist[i] > ddist[B]) {
            B = i;
        }
    }

    int D = ddist[B];

    if (D % 2 != 0) {
        cout << -1 << "\n";
        return 0;
    }

    int root = B;

    for (int i = 0; i < D / 2; i++) {
        root = pparent[root];
    }

    if (v[root].size() != 3) {
        cout << -1 << "\n";
        return 0;
    }
    vector<int> depth(N + 1, -1);
    depth[root] = 0;
    st.push(root);
    while (!st.empty()) {
        int cur = st.top();
        st.pop();
        for (auto a : v[cur]) {
            if (depth[a]!=-1) {
                continue;
            }
            depth[a] = depth[cur] + 1;
            st.push(a);
        }
    }
    for (auto a : leaf) {
        if (depth[a] != D / 2) {
            cout << -1 << "\n";
            return 0;
        }
    }
    cout << 1 << "\n" << root << "\n";
}