#include <iostream>
#include <chrono>   // 시간 측정용
using namespace std;

long Factorial1(long f) {
    if (f == 1) return 1;
    return Factorial1(f - 1) * f;
}

long Factorial2(long f) {
    long fact = 1;
    for (int i = 2; i <= f; i++) 
        fact *= i;
    
    return fact;
}

int main() {
    long f;
    cout << "숫자를 입력하세요\n";
    cin >> f;

    // 재귀 방식 시간 측정
    auto start1 = chrono::high_resolution_clock::now(); //시작
    long result1 = Factorial1(f);
    auto end1 = chrono::high_resolution_clock::now(); //끝
    auto time1 = chrono::duration_cast<chrono::nanoseconds>(end1 - start1).count(); //시작시간-끝시간

    // 반복 방식 시간 측정
    auto start2 = chrono::high_resolution_clock::now();
    long result2 = Factorial2(f);
    auto end2 = chrono::high_resolution_clock::now();
    auto time2 = chrono::duration_cast<chrono::nanoseconds>(end2 - start2).count();

    cout << "\n-- 결과 --\n";
    cout << "재귀 결과 : " << result1 << "\n";
    cout << "재귀 시간 : " << time1 / 1'000'000.0 << " ms\n";
    cout << "반복 결과 : " << result2 << "\n";
    cout << "반복 시간 : " << time2 / 1'000'000.0 << " ms\n";

    return 0;
}
