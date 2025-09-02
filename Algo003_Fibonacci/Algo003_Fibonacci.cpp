#include <iostream>
using namespace std;

int Fibo1(int n) {
    if (n == 1 || n == 2 ) return 1;
    return Fibo1(n - 1) + Fibo1(n - 2);
}

int Fibo2(int n)   // 반복문 사용
{
    if (n == 1 || n == 2) return 1;  

    int a = 1, b = 1, result = 0;
    for (int i = 3; i <= n; i++) {
        result = a + b;  // 앞의 두 항을 더함
        a = b;           // 자리 이동
        b = result;
    }
    return result;
}

int Fibo3(int n) {
    int fib[50]; // 크기 50짜리 배열

    // 초기값
    fib[0] = 1;
    fib[1] = 1;

    // 반복문으로 채우기
    for (int i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    return fib[n - 1]; // n번째 항 반환 (배열은 0부터 시작하니까 -1)
}

int main() {
    int n;
    cout << "숫자를 입력하세요\n";
    cin >> n;

    
    cout << "\n-- 결과 --\n";
    cout << "재귀함수: " << Fibo1(n) << "\n";
    cout << "반복(변수)함수: " << Fibo2(n) << "\n";
    cout << "반복(배열)함수: " << Fibo3(n) << "\n";
    
    return 0;
}
