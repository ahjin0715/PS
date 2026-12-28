#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;
    cin.ignore(); // 버퍼 비우기

    while (T--) {
        string blank;
        getline(cin, blank); // 빈 줄 제거
        
        int N;
        cin >> N;
        long long sum = 0; // 누적 합을 long long으로 선언
        
        for (int i = 0; i < N; i++) {
            long long n;
            cin >> n;
            sum = (sum + n) % N; // 누적 합에서 나머지 연산을 동시에 처리
        }
        
        if (sum % N == 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
