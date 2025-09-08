#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#include <cmath>     // sqrt
#include <climits>   // LLONG_MAX
using namespace std;

/*
 [무엇을 할 건가]
 1) 점 100개를 (0~999 범위)에서 무작위로 만든다.
 2) 모든 점 쌍(i<j)을 한 번씩 비교하여 "가장 가까운 두 점"을 찾는다.  (O(N^2), N=100이면 충분히 빠름)
 3) 그 두 점의 좌표와 거리(그리고 거리^2)를 출력한다.

 [거리 계산 원리]
  - 유클리드 거리(피타고라스): d = sqrt( (dx)^2 + (dy)^2 )
  - 비교할 때는 sqrt 없이 "거리의 제곱"만 비교해도 된다. (더 빠르고 간단)
*/

// 2차원 정수 좌표 한 점을 담는 구조체
struct Point {
    int x, y;
};

// 두 점 사이의 "거리의 제곱"을 구한다.
//  - (long long)으로 계산하는 이유: (큰 좌표 차이를 제곱할 때) 정수 범위 안전성 확보
long long dist2(const Point& a, const Point& b) {
    long long dx = (long long)a.x - b.x;
    long long dy = (long long)a.y - b.y;
    return dx * dx + dy * dy;  // d^2 = dx^2 + dy^2
}

int main() {
    // -------------------- 1) 랜덤 점 생성 --------------------
    const int N = 100;     // 만들 점의 개수 (요구사항: 100개)
    const int RANGE = 1000; // 좌표 범위: 0 ~ 999
    Point p[N];

    // 난수 초기화: 매 실행마다 다른 값이 나오도록 현재 시각으로 시드 설정
    srand((unsigned)time(0));

    // N개의 점을 임의 생성 (중복 좌표가 나올 수도 있음)
    for (int i = 0; i < N; ++i) {
        p[i].x = rand() % RANGE;
        p[i].y = rand() % RANGE;
    }

    // -------------------- 2) 가장 가까운 두 점 찾기 --------------------
    // best : 현재까지의 최소 거리^2
    // bi,bj: 최소 거리^2을 이루는 두 점의 인덱스
    long long best = LLONG_MAX;
    int bi = -1, bj = -1;

    // 모든 쌍(i<j)을 한 번씩만 비교: C(N,2) = N*(N-1)/2 번
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            long long d2 = dist2(p[i], p[j]); // 거리^2 계산
            if (d2 < best) {                  // 더 작은 거리^2이면 갱신
                best = d2;
                bi = i;
                bj = j;
            }
        }
    }

    // -------------------- 3) 결과 출력 --------------------
    // sqrt는 실제 거리 값이 필요할 때 딱 한 번만 사용
    cout << "가장 가까운 두 점:\n";
    cout << "P" << bi << " = (" << p[bi].x << ", " << p[bi].y << ")\n";
    cout << "P" << bj << " = (" << p[bj].x << ", " << p[bj].y << ")\n";
    cout << "거리^2 = " << best << '\n';
    cout << "거리   = " << sqrt((double)best) << '\n';

    // (옵션) 모든 점을 보고 싶다면 아래 주석을 해제
    /*
    cout << "\n[생성된 점 목록]\n";
    for (int i = 0; i < N; ++i) {
        cout << "P" << i << " = (" << p[i].x << ", " << p[i].y << ")\n";
    }
    */

    return 0;
}
