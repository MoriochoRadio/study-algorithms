#include <iostream>                  
using namespace std;                 

// 두 인덱스의 값을 교환하는 가장 기본적인 스왑 함수
inline void swapIdx(int arr[], int i, int j) { // inline: 아주 작은 함수 → 호출 오버헤드 감소
    int t = arr[i];                            // 임시 변수에 arr[i] 저장
    arr[i] = arr[j];                           // arr[j] 값을 arr[i] 위치로 복사
    arr[j] = t;                                // 임시 변수 t(원래 arr[i])를 arr[j]에 대입
}

// 배열 내용을 한 줄로 출력(학습 확인용)
void printArray(const int arr[], int n) {      // const: 이 함수 안에서 arr를 수정하지 않겠다는 약속
    for (int i = 0; i < n; ++i) {              // 0부터 n-1까지 반복
        cout << arr[i] << ' ';                 // 각 원소 출력 후 공백
    }
    cout << '\n';                              // 줄바꿈
}

// 배열 복사(정렬 전/후 비교를 위해 원본을 보관하고 복제할 때 사용)
void copyArray(const int src[], int dst[], int n) {
    for (int i = 0; i < n; ++i) {              // 0..n-1 순회
        dst[i] = src[i];                       // src의 값을 dst로 복사
    }
}

/* =============== 작은 구간에서 효율이 좋은 삽입 정렬 ===============
   - 퀵 정렬은 큰 그림에서 빠르지만, 원소 수가 아주 적은 구간에선
     단순한 삽입 정렬이 캐시 친화적이고 분기 비용도 적어 더 빠른 경우가 많다.
   - [low, high] 구간을 오름차순으로 정렬한다.
*/
void insertionSort(int arr[], int low, int high) {
    for (int i = low + 1; i <= high; ++i) {    // 두 번째 원소부터 차례로 “제자리를 찾아 삽입”
        int key = arr[i];                      // 현재 삽입할 값
        int j = i - 1;                         // key의 왼쪽부터 비교 시작
        while (j >= low && arr[j] > key) {     // key보다 큰 값들을 한 칸씩 뒤로 민다
            arr[j + 1] = arr[j];               // 오른쪽으로 밀기
            --j;                               // 비교 위치 한 칸 왼쪽
        }
        arr[j + 1] = key;                      // 빈 자리에 key 삽입
    }
}

/* =================== median-of-three 피벗 선택 ===================
   - 퀵 정렬 성능을 좌우하는 핵심: “피벗 선택”
   - (low, mid, high) 3개를 정렬해 가운데(중앙값)를 피벗으로 사용하면
     이미 정렬/역정렬/중복이 많은 입력에서 최악 상황을 크게 줄일 수 있다.
   - 이 함수는 중앙값을 배열의 맨 오른쪽(high) 위치로 이동시킨다.
*/
void moveMedianOfThreeToHigh(int arr[], int low, int high) {
    int mid = low + (high - low) / 2;          // 가운데 인덱스
    if (arr[mid] < arr[low])  swapIdx(arr, low, mid);  // low <= mid 보장
    if (arr[high] < arr[low]) swapIdx(arr, low, high); // low <= high 보장
    if (arr[high] < arr[mid]) swapIdx(arr, mid, high); // mid <= high 보장
    swapIdx(arr, mid, high);                   // 중앙값(현재 mid)을 high로 보내 피벗으로 사용
}

/* ======================= Lomuto 파티션 =======================
   - 전제: 피벗은 arr[high]에 있다(위의 median-of-three로 배치됨).
   - 피벗 이하(<=)는 왼쪽, 초과(>)는 오른쪽으로 모은 뒤
     피벗을 최종 위치로 이동하고 그 인덱스를 반환한다.
*/
int partitionLomuto(int arr[], int low, int high) {
    int pivot = arr[high];                     // 피벗 값
    int i = low - 1;                           // 피벗 이하 구간의 마지막 인덱스 (시작은 구간 밖)
    for (int j = low; j < high; ++j) {         // low..high-1 순회
        if (arr[j] <= pivot) {                 // 피벗 이하라면 왼쪽 구역으로 보내기
            ++i;                               // 왼쪽 구역을 한 칸 확장
            swapIdx(arr, i, j);                // 현재 값 j를 i 위치로 이동
        }
    }
    swapIdx(arr, i + 1, high);                 // 피벗을 중앙(i+1)로 이동 → 왼쪽은 <= pivot, 오른쪽은 > pivot
    return i + 1;                              // 피벗의 최종 인덱스 반환
}

/* =========================== 버블 정렬 ===========================
   - 이웃한 두 값을 비교하여 (앞 > 뒤)이면 교환.
   - 한 패스가 끝날 때마다 가장 큰 값이 맨 뒤로 “버블처럼” 이동.
   - 교환이 한 번도 없으면 이미 정렬 → 조기 종료(베스트 O(n)).
   - 학습용으로 직관적. 하지만 평균/최악 시간복잡도는 O(n^2).
*/
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {          // 총 n-1번 패스
        bool swapped = false;                  // 이번 패스에서 교환이 있었는지 기록
        for (int j = 0; j < n - 1 - i; ++j) {  // 뒤쪽 i개는 이미 정렬 완료
            if (arr[j] > arr[j + 1]) {         // 인접 역순이면
                swapIdx(arr, j, j + 1);        // 자리 교환
                swapped = true;                // 교환 발생 표시
            }
        }
        if (!swapped) break;                   // 한 번도 교환 없으면 정렬 끝 → 루프 조기 종료
    }
}

/* =========================== 퀵 정렬 ===========================
   - 분할 정복: 피벗 기준으로 좌(<= pivot)/우(> pivot)로 나눈 뒤 각각 정렬.
   - 개선 포인트(실전 효율 ↑, 학습 흐름 ↓X):
     1) 피벗: median-of-three 로 선택해 high에 배치 → 편향 입력 방지
     2) 작은 구간(예: 12 이하)은 삽입 정렬로 처리 → 상수 시간 이득
     3) 작은 쪽 먼저 재귀, 큰 쪽은 while로 반복(테일 재귀 제거) → 스택 깊이 O(log n)
*/
void quickSort(int arr[], int low, int high) {
    const int INSERTION_CUTOFF = 12;           // 이 이하 크기는 삽입 정렬이 더 유리한 경우가 많음

    while (low < high) {                       // 테일 재귀 제거 패턴: 반복문으로 큰 쪽을 처리
        // (1) 작은 구간은 삽입 정렬로 마무리하고 빠져나온다
        if (high - low + 1 <= INSERTION_CUTOFF) {
            insertionSort(arr, low, high);     // [low, high]를 삽입 정렬
            break;                              // 현재 구간 정렬 끝 → 상위로 복귀
        }

        // (2) 피벗 선택 개선: 중앙값을 high로 이동해 피벗으로 사용
        moveMedianOfThreeToHigh(arr, low, high);

        // (3) 분할: 피벗을 기준으로 좌/우로 나눈 뒤 피벗 최종 위치 p 획득
        int p = partitionLomuto(arr, low, high);

        // (4) 더 작은 쪽을 먼저 재귀 호출 → 스택 깊이를 O(log n)으로 제한
        if (p - 1 - low < high - (p + 1)) {    // 왼쪽 구간이 더 작으면
            quickSort(arr, low, p - 1);        // 왼쪽(작은 구간) 재귀
            low = p + 1;                       // 오른쪽(큰 구간)은 while 루프로 계속
        }
        else {                                // 오른쪽 구간이 더 작으면
            quickSort(arr, p + 1, high);       // 오른쪽(작은 구간) 재귀
            high = p - 1;                      // 왼쪽(큰 구간)은 while 루프로 계속
        }
    }
}

/* ================================ 사용 예시 ================================
   - 동일한 원본 데이터를 복사해 버블/퀵에 각각 적용, 결과 비교
   - 중복/역순/무작위가 섞인 데이터로 테스트(퀵 정렬의 안정된 성능 확인)
*/
int main() {
    int data[] = { 9, 1, 5, 3, 7, 2, 8, 4, 6, 0, 3, 3, 9, 1 }; // 예시 데이터(중복 포함)
    int n = sizeof(data) / sizeof(data[0]);     // 원소 개수 계산

    int a[sizeof(data) / sizeof(data[0])];      // 버블 정렬용 배열 a
    int b[sizeof(data) / sizeof(data[0])];      // 퀵 정렬용 배열 b

    copyArray(data, a, n);                      // data → a 복사
    copyArray(data, b, n);                      // data → b 복사

    cout << "[원본]            ";
    printArray(data, n);                        // 원본 출력

    bubbleSort(a, n);                           // 버블 정렬 수행
    cout << "[버블 정렬 결과]  ";
    printArray(a, n);                           // 결과 출력

    quickSort(b, 0, n - 1);                     // 퀵 정렬 수행(개선 버전)
    cout << "[퀵 정렬 결과]    ";
    printArray(b, n);                           // 결과 출력

    return 0;                                   // 정상 종료
}
