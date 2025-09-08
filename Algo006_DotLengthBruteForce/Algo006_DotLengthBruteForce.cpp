#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#include <cmath>     // sqrt
#include <climits>   // LLONG_MAX
using namespace std;

/*
 [프로그램 흐름]
  1) 사용자에게 점 개수 N을 입력받는다.
  2) N개의 점을 (0 ~ RANGE-1) 범위에서 무작위로 생성한다.
  3) 모든 점 쌍(i<j)을 조사하여 "거리^2"의 최솟값을 찾는다. (브루트포스 O(N^2))
  4) 가장 가까운 두 점의 좌표와 거리(및 거리^2)를 출력한다.

 [거리 공식]
  - 유클리드 거리(피타고라스): d = sqrt( (x2-x1)^2 + (y2-y1)^2 )
  - 비교는 sqrt 없이 "거리^2"로만 해도 된다. (빠르고 정확히 같은 비교 결과)
*/

// 2차원 정수 좌표 한 점
struct Point {
    int x, y;
};

// 두 점 사이 "거리의 제곱"을 계산하는 함수
//  - (long long)으로 올려서 제곱 계산 시 범위 초과를 예방
long long dist2(const Point& a, const Point& b) {
    long long dx = (long long)a.x - b.x;
    long long dy = (long long)a.y - b.y;
    return dx * dx + dy * dy;  // d^2 = dx^2 + dy^2
}

int main() {
    // ---------- 0) 기본 설정 ----------
    const int MAX = 10000;  // 배열 최대 크기(너무 크게 잡으면 O(N^2)가 오래 걸림)
    const int RANGE = 1000;   // 좌표 범위: 0 ~ 999
    Point p[MAX];             // 점들을 담을 배열

    // ---------- 1) 점 개수 입력 ----------
    int N;
    cout << "점 개수 N을 입력하세요 (2 ~ " << MAX << "): ";
    cin >> N;

    // 입력 값 검사
    if (N < 2 || N > MAX) {
        cout << "범위를 벗어났습니다. 프로그램을 종료합니다.\n";
        return 0;
    }

    // ---------- 2) 랜덤 점 생성 ----------
    // 매 실행마다 다른 난수가 나오도록 현재 시각을 시드로 사용
    srand((unsigned)time(0));

    // N개의 점을 무작위로 생성 (중복 좌표가 나올 수도 있음)
    for (int i = 0; i < N; ++i) {
        p[i].x = rand() % RANGE;
        p[i].y = rand() % RANGE;
    }

    // (선택) 생성된 점을 확인하고 싶다면 아래 주석 해제
    /*
    cout << "\n[생성된 점 목록]\n";
    for (int i = 0; i < N; ++i) {
        cout << "P" << i << " = (" << p[i].x << ", " << p[i].y << ")\n";
    }
    */

    // ---------- 3) 가장 가까운 두 점 찾기 (브루트포스 O(N^2)) ----------
    long long best = LLONG_MAX; // 현재까지의 최소 거리^2 (아주 큰 값으로 시작)
    int bi = -1, bj = -1;       // 최소 거리^2을 이루는 두 점의 인덱스

    // 모든 쌍(i<j)을 한 번씩만 비교: 총 비교 횟수 = N*(N-1)/2
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            long long d2 = dist2(p[i], p[j]); // 두 점 사이 거리^2
            if (d2 < best) {                  // 더 작은 값이면 갱신
                best = d2;
                bi = i;
                bj = j;
            }
        }
    }

    // ---------- 4) 결과 출력 ----------
    cout << "\n가장 가까운 두 점:\n";
    cout << "P" << bi << " = (" << p[bi].x << ", " << p[bi].y << ")\n";
    cout << "P" << bj << " = (" << p[bj].x << ", " << p[bj].y << ")\n";
    cout << "거리^2 = " << best << '\n';                   // 비교에 사용한 값
    cout << "거리   = " << sqrt((double)best) << '\n';     // 실제 거리(제곱근)

    return 0;
}
