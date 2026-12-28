#include <iostream>
#include <vector>
#include <queue>
#include<climits>
#include<algorithm>
#include<map>
using namespace std;
typedef long long ll;
const int INF = 2147483647;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    int N, M;
    cin >> N >> M;
    vector<vector<int>> v(N + 1, vector<int>(N + 1, 2147483647));
    for (int i = 1; i <= N; i++) {
        v[i][i] = 0;
    }

    for (int i = 0; i < M; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        v[a][b] = min(v[a][b], c);
    }

    for (int k = 1; k <= N; k++) {
        for (int i = 1; i <= N; i++) {
            for (int ii = 1; ii <= N; ii++) {
                if (v[i][k] == 2147483647 || v[k][ii] == 2147483647) {
                    continue;
                }
                v[i][ii] = min(v[i][ii], v[i][k] + v[k][ii]);
            }
        }
    }
    for (int i = 0; i < N; i++) {
        for (int ii = 0; ii < N; ii++) {
            if (v[i + 1][ii + 1] == 2147483647) {
                cout << 0 << " ";
            }
            else {
                cout << v[i + 1][ii + 1] << " ";
            }
        }
        cout << "\n";
    }
    
}