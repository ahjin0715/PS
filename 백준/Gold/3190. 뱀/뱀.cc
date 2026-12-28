#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    // board[y][x] : 0=빈칸, 1=사과
    vector<vector<int>> board(N + 1, vector<int>(N + 1, 0));
    for (int i = 0; i < K; ++i) {
        int y, x; 
        cin >> y >> x;
        board[y][x] = 1;
    }

    int L; 
    cin >> L;
    // 특정 시간에 방향 전환 명령
    map<int, char> turn; // time -> 'L' or 'D'
    for (int i = 0; i < L; ++i) {
        int t; char c;
        cin >> t >> c;
        turn[t] = c;
    }

    // 방향: 0=오른쪽, 1=아래, 2=왼쪽, 3=위
    int dy[4] = {0, 1, 0, -1};
    int dx[4] = {1, 0, -1, 0};
    int dir = 0;

    // 뱀의 몸통: 앞=머리, 뒤=꼬리
    deque<pair<int,int>> snake;
    snake.push_back({1,1});

    // 자기 몸과의 충돌 판정을 위한 방문표
    vector<vector<bool>> occ(N + 1, vector<bool>(N + 1, false));
    occ[1][1] = true;

    int time = 0;
    while (true) {
        time++;

        // 1) 머리 한 칸 이동
        int hy = snake.front().first;
        int hx = snake.front().second;
        int ny = hy + dy[dir];
        int nx = hx + dx[dir];

        // 2) 벽/자기몸 충돌 체크
        if (ny < 1 || ny > N || nx < 1 || nx > N || occ[ny][nx]) {
            cout << time << "\n";
            break;
        }

        // 3) 머리 추가
        snake.push_front({ny, nx});
        occ[ny][nx] = true;

        // 4) 사과 여부
        if (board[ny][nx] == 1) {
            board[ny][nx] = 0; // 사과 먹고 꼬리는 그대로(길이 +1)
        } else {
            // 사과 없으면 꼬리 한 칸 줄이기
            auto tail = snake.back();
            snake.pop_back();
            occ[tail.first][tail.second] = false;
        }

        // 5) 해당 시간에 방향 전환
        if (turn.count(time)) {
            char c = turn[time];
            if (c == 'L') dir = (dir + 3) % 4; // 왼쪽 회전
            else if (c == 'D') dir = (dir + 1) % 4; // 오른쪽 회전
        }
    }
    return 0;
}
