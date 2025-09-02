#include <iostream>
using namespace std;

public void QuickSort(int[] a, int left, int right)
{
  // 구간 [left, right]가 2개 이상 원소일 때만 진행
  if (left < right)
  {
    // 피벗 기준으로 분할하여 피벗 최종 위치 p를 얻음
    int p = Partition(a, left, right);

    // 피벗 왼쪽 구간 정렬
    QuickSort(a, left, p - 1);

    // 피벗 오른쪽 구간 정렬
    QuickSort(a, p + 1, right);
  }
}

// Hoare 스타일(좌측 피벗) 파티션: 피벗을 최종 위치로 보내고 그 인덱스를 반환
public int Partition(int[] a, int left, int right)
{
  int low = left;        // 왼쪽에서 오른쪽으로 전진 포인터
  int high = right + 1;  // 오른쪽에서 왼쪽으로 후퇴 포인터(초기값은 right+1)
  int pivot = a[left];   // 피벗: 맨 왼쪽 원소

  // low와 high가 교차하기 전까지 계속 스캔 & 교환
  do
  {
    // 피벗보다 작은 동안 전진(= 피벗의 왼쪽에 있어야 할 값은 통과)
    do { low++; } while (low <= right && a[low] < pivot);

    // 피벗보다 큰 동안 후퇴(= 피벗의 오른쪽에 있어야 할 값은 통과)
    do { high--; } while (high >= left && a[high] > pivot);

    // 아직 교차 전이면 두 값을 교환하여 올바른 쪽으로 보냄
    if (low < high)
    {
      int t = a[low];
      a[low] = a[high];
      a[high] = t;
    }
  } while (low < high);

  // 피벗을 제자리로 이동: 피벗보다 작거나 같은 구간의 끝(high)와 교환
  a[left] = a[high];
  a[high] = pivot;

  // 피벗의 최종 인덱스 반환
  return high;
}

int main()
{
    cout << "Hello World!\n";
}

