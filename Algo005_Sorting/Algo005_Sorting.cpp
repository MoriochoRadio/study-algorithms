#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#include <chrono>    // 시간 측정
using namespace std;

/* ====== 전역 큰 배열(스택 오버플로우 방지) ====== */
const int MAX = 200000;         // 필요시 조정 가능
int A[MAX], B[MAX], C[MAX];     // 정렬 대상 복사본 3개
int TEMP[MAX];                  // 합병 정렬 보조 배열

/* ---------- 버블 정렬 ---------- */
void bubble_sort(int a[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        int swapped = 0;
        for (int i = 0; i < n - 1 - pass; i++) {
            if (a[i] > a[i + 1]) {
                int t = a[i]; a[i] = a[i + 1]; a[i + 1] = t;
                swapped = 1;
            }
        }
        if (swapped == 0) break; // 이미 정렬됨
    }
}

/* ---------- 퀵 정렬 ---------- */
void quick_sort(int a[], int left, int right) {
    if (left >= right) return;
    int i = left, j = right;
    int pivot = a[(left + right) / 2]; // 가운데 값 피벗
    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) { int t = a[i]; a[i] = a[j]; a[j] = t; i++; j--; }
    }
    if (left < j)  quick_sort(a, left, j);
    if (i < right) quick_sort(a, i, right);
}

/* ---------- 합병(머지) 정렬 ---------- */
void merge(int a[], int l, int m, int r, int temp[]) {
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r) {
        if (a[i] <= a[j]) temp[k++] = a[i++];
        else              temp[k++] = a[j++];
    }
    while (i <= m) temp[k++] = a[i++];
    while (j <= r) temp[k++] = a[j++];
    for (int t = l; t <= r; t++) a[t] = temp[t];
}
void merge_sort(int a[], int l, int r, int temp[]) {
    if (l >= r) return;
    int m = (l + r) / 2;
    merge_sort(a, l, m, temp);
    merge_sort(a, m + 1, r, temp);
    merge(a, l, m, r, temp);
}

/* ---------- 메인 ---------- */
int main() {
    int n;
    cout << "데이터 개수: ";
    cin >> n;

    if (n < 1 || n > MAX) {
        cout << "1 이상 " << MAX << " 이하로 입력하세요.\n";
        return 0;
    }

    // 1) 랜덤 데이터 생성 (0 ~ 999999)
    srand((unsigned)time(0));
    for (int i = 0; i < n; i++) {
        int x = rand() % 1000000;
        A[i] = x; B[i] = x; C[i] = x;
    }

    // 2) 버블 정렬 시간
    auto s1 = chrono::steady_clock::now();
    bubble_sort(A, n);
    auto e1 = chrono::steady_clock::now();
    long long t_bubble = chrono::duration_cast<chrono::milliseconds>(e1 - s1).count();

    // 3) 퀵 정렬 시간
    auto s2 = chrono::steady_clock::now();
    quick_sort(B, 0, n - 1);
    auto e2 = chrono::steady_clock::now();
    long long t_quick = chrono::duration_cast<chrono::milliseconds>(e2 - s2).count();

    // 4) 합병 정렬 시간
    auto s3 = chrono::steady_clock::now();
    merge_sort(C, 0, n - 1, TEMP);
    auto e3 = chrono::steady_clock::now();
    long long t_merge = chrono::duration_cast<chrono::milliseconds>(e3 - s3).count();

    // 5) 결과 출력
    cout << "\n데이터 개수: " << n << '\n';
    cout << "버블 정렬: " << t_bubble << " ms\n";
    cout << "퀵   정렬: " << t_quick << " ms\n";
    cout << "합병 정렬: " << t_merge << " ms\n";

    return 0;
}
