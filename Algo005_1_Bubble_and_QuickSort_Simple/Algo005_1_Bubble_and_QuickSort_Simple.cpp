#include <iostream>
using namespace std;

/* 버블 정렬: 이웃한 두 값을 비교해서 (앞 > 뒤)면 서로 바꿈 */
void bubble_sort(int a[], int n) {
    // 바깥 루프: 전체를 최대 n-1번 돌면 충분하다.
    // 이유: 한 번 돌 때마다 가장 큰 값 하나가 맨 뒤에 "확정"되기 때문.
    for (int pass = 0; pass < n - 1; ++pass) { // 마지막 원소는 비교 대상이 될 필요가 없어 n-1
        int swapped = 0; // 이번 회차(pass) 동안 교환이 있었는지 표시(없으면 이미 정렬)

        // 안쪽 루프: 미정 구간의 끝은 점점 앞쪽으로 당겨진다.
        // 예) 첫 pass 땐 i=0..n-2, 다음 pass 땐 i=0..n-3 ...
        for (int i = 0; i < n - 1 - pass; ++i) { // i+1과 비교하므로 i의 최댓값은 (미정 끝 - 1)
            if (a[i] > a[i + 1]) { // 앞의 값이 더 크면 자리 교환
                int t = a[i];
                a[i] = a[i + 1];
                a[i + 1] = t;
                swapped = 1;       // 교환이 있었음을 표시
            }
        }

        if (swapped == 0) break; // 이번 pass에서 교환이 없었으면 이미 정렬 완료 → 조기 종료
    }
}

/* 퀵 정렬: 가운데 값을 피벗으로 잡고, 피벗 기준으로 왼쪽<피벗, 오른쪽>피벗으로 나눈 뒤 재귀 정렬 */
void quick_sort(int a[], int left, int right) {
    if (left >= right) return; // 구간에 원소가 0개 또는 1개면 정렬할 것이 없음

    int i = left, j = right;               // 양쪽에서 안쪽으로 이동할 두 포인터
    int pivot = a[(left + right) / 2];     // 피벗: 가운데 원소(간단하고 안정적인 선택)

    // 피벗 기준으로 "분할"하는 단계
    while (i <= j) {
        while (a[i] < pivot) ++i;          // 왼쪽에서 피벗 이상을 만날 때까지 이동
        while (a[j] > pivot) --j;          // 오른쪽에서 피벗 이하를 만날 때까지 이동
        if (i <= j) {                      // 아직 포인터가 엇갈리지 않았다면 두 값을 교환
            int t = a[i]; a[i] = a[j]; a[j] = t;
            ++i; --j;                      // 교환 후 포인터를 한 칸씩 더 진행/후퇴
        }
    }
    // 이제 [left..j], [i..right] 두 구간으로 나뉘었으므로 각 구간을 다시 정렬
    if (left < j)  quick_sort(a, left, j);   // 왼쪽 부분 정렬
    if (i < right) quick_sort(a, i, right);  // 오른쪽 부분 정렬
}

int main() {
    const int MAX = 1000;  // 배열 최대 크기(수업용: 정수 1000개까지)
    int n, a[MAX], b[MAX];

    // 입력: 정렬할 원소 개수
    cin >> n;

    // n개 정수 입력 받으면서, 같은 데이터를 a와 b에 동시에 담아둔다.
    // (a는 버블 정렬용, b는 퀵 정렬용 → 같은 입력으로 결과 비교)
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        b[i] = a[i]; // 복사
    }

    // 각각 정렬 실행
    bubble_sort(a, n);
    quick_sort(b, 0, n - 1);

    // 버블 정렬 결과 출력
    // (i+1==n이면 마지막 원소이므로 공백 대신 줄바꿈 출력)
    for (int i = 0; i < n; ++i)
        cout << a[i] << (i + 1 == n ? '\n' : ' ');

    // 퀵 정렬 결과 출력
    for (int i = 0; i < n; ++i)
        cout << b[i] << (i + 1 == n ? '\n' : ' ');

    return 0;
}
