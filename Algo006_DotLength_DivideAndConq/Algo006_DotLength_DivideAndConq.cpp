#include <iostream>
#include <vector>
#include <algorithm> // sort
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#include <cmath>     // sqrt
#include <climits>   // LLONG_MAX
using namespace std;

/*
 [핵심 아이디어: 분할 정복(리커시브)]
   1) x좌표 기준으로 전체 점들을 정렬한다.
   2) 구간 [l..r]을 절반으로 나눠 왼쪽/오른쪽의 "최소 거리 d"를 각각 구한다.
   3) 전체 최소 거리는 min(d_left, d_right) 이지만,
      "중간 경계선 근처"의 점들끼리 더 가까울 수도 있다.
      → 경계선 x = midX를 기준으로 |x - midX|^2 < d 인 점들만 모아(strip),
        y좌표로 정렬한 뒤, 각 점은 위쪽 최대 6~7개만 비교하면 충분하다.
      (평면 포장 이론: 스트립 내에서 가까운 후보는 많아봐야 소수개)

*/

// 2차원 정수 좌표 한 점
struct Point {
    int x, y;
};

// 거리의 제곱 d^2 = dx^2 + dy^2  (sqrt 없이 비교 가능)
long long dist2(const Point& a, const Point& b) {
    long long dx = (long long)a.x - b.x;
    long long dy = (long long)a.y - b.y;
    return dx * dx + dy * dy;
}

// x, y 정렬용 비교 함수
bool cmpX(const Point& a, const Point& b) {
    if (a.x != b.x) return a.x < b.x;
    return a.y < b.y;
}
bool cmpY(const Point& a, const Point& b) {
    if (a.y != b.y) return a.y < b.y;
    return a.x < b.x;
}

/* 전역 베스트(가장 가까운 두 점) 저장
   - 분할 정복 과정 어디서든 더 좋은 쌍을 발견하면 즉시 갱신하기 위함 */
long long g_best = LLONG_MAX;
Point g_A, g_B;

// 후보 두 점을 받아 전역 베스트 갱신
void consider(const Point& a, const Point& b) {
    long long d2 = dist2(a, b);
    if (d2 < g_best) {
        g_best = d2;
        g_A = a; g_B = b;
    }
}

/* [재귀] 구간 [l..r]에서 "최소 거리^2"을 반환
   - a는 "x로 정렬된" 상태를 유지 (main에서 한 번만 정렬)
*/
long long closestRec(vector<Point>& a, int l, int r) {
    int n = r - l + 1;

    // (A) 원소가 아주 적으면 브루트포스가 더 빠르고 단순
    if (n <= 3) {
        long long d = LLONG_MAX;
        for (int i = l; i <= r; ++i) {
            for (int j = i + 1; j <= r; ++j) {
                long long cur = dist2(a[i], a[j]);
                if (cur < d) d = cur;
                consider(a[i], a[j]); // 전역 베스트도 함께 갱신
            }
        }
        return d == LLONG_MAX ? 0 : d; // n==1이면 실사용되지 않지만 0 반환
    }

    // (B) 좌/우 반으로 나눠 각각 최소 거리 구하기
    int mid = (l + r) / 2;
    int midX = a[mid].x; // 경계선 x값(스트립 구성에 사용)
    long long dl = closestRec(a, l, mid);
    long long dr = closestRec(a, mid + 1, r);
    long long d = (dl < dr ? dl : dr); // 현재까지 구한 최소 거리^2

    // (C) 경계선 근처 후보만 모아 "스트립" 구성: |x - midX|^2 < d
    vector<Point> strip;
    strip.reserve(n);
    for (int i = l; i <= r; ++i) {
        long long dx = (long long)a[i].x - midX;
        if (dx * dx < d) strip.push_back(a[i]);
    }

    // (D) 스트립을 y 기준으로 정렬
    sort(strip.begin(), strip.end(), cmpY);

    // (E) 스트립 내에서 각 점은 위쪽 소수개만 비교하면 충분
    //     (y 간격이 sqrt(d) 이상 벌어지면 그 이후는 볼 필요가 없음)
    int m = (int)strip.size();
    for (int i = 0; i < m; ++i) {
        // j는 i 다음 몇 개만 보면 됨(경험적으로 7개 이내)
        for (int j = i + 1; j < m; ++j) {
            long long dy = (long long)strip[j].y - strip[i].y;
            if (dy * dy >= d) break;         // y 차이만으로도 d보다 크면 중단
            long long cur = dist2(strip[i], strip[j]);
            if (cur < d) d = cur;          // 구간의 지역 최소 갱신
            consider(strip[i], strip[j]);  // 전역 베스트 갱신
            if (j - i > 7) break;          // 안전장치(상수개 비교)
        }
    }

    return d;
}

int main() {
    // ---------- 0) 입력 ----------
    int N;
    const int RANGE = 1000; // 좌표 범위: 0 ~ 999
    cout << "점 개수 N을 입력하세요 (2 이상): ";
    cin >> N;
    if (N < 2) { cout << "N은 2 이상이어야 합니다.\n"; return 0; }

    // ---------- 1) 랜덤 점 생성 ----------
    vector<Point> p(N);
    srand((unsigned)time(0));
    for (int i = 0; i < N; ++i) {
        p[i].x = rand() % RANGE;
        p[i].y = rand() % RANGE;
    }

    // (선택) 생성된 점을 보고 싶다면 주석 해제
    /*
    cout << "\n[점 목록]\n";
    for (int i = 0; i < N; ++i) {
        cout << "P" << i << " = (" << p[i].x << ", " << p[i].y << ")\n";
    }
    */

    // ---------- 2) x로 정렬(분할 정복 준비) ----------
    sort(p.begin(), p.end(), cmpX);

    // ---------- 3) 분할 정복으로 최소 거리^2 계산 ----------
    g_best = LLONG_MAX;         // 전역 베스트 초기화
    closestRec(p, 0, N - 1);    // 재귀 호출(전역 g_best, g_A, g_B 갱신됨)

    // ---------- 4) 결과 출력 ----------
    cout << "\n가장 가까운 두 점(분할 정복):\n";
    cout << "(" << g_A.x << ", " << g_A.y << ")  <->  "
        << "(" << g_B.x << ", " << g_B.y << ")\n";
    cout << "거리^2 = " << g_best << '\n';
    cout << "거리   = " << sqrt((double)g_best) << '\n';

    return 0;
}
