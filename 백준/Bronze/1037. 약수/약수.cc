#include <iostream>
#include<algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    int a;
    cin >> a;
    int M, m;
    M = 0;
    m = 2147483647;
    for (int i = 0; i < a; i++) {
        int b;
        cin >> b;
        M = max(M, b);
        m = min(m, b);
    }
    cout << M * m;
    
}