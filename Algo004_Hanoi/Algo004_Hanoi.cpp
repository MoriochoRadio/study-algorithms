#include <iostream>
using namespace std;

// 하노이 탑
void Hanoi(int n, char from, char to, char by) {
    if (n == 1) {
        // 원판이 1개
        cout << "Move : " << from << " -> " << to << "\n";
    }
    else {
        // (1) 맨 위 n-1개를 보조 기둥(by)으로 옮긴다
        Hanoi(n - 1, from, by, to);

        // (2) 맨 아래 1개를 목표 기둥(to)으로 옮긴다
        cout << "Move : " << from << " -> " << to << "\n";

        // (3) 보조 기둥에 있던 n-1개를 목표 기둥(to)으로 옮긴다
        Hanoi(n - 1, by, to, from);
    }
}

int main() {
    int n = 4;
    Hanoi(n, 'A', 'C', 'B'); // A에서 B를 보조 기둥으로 사용해 C로 옮기기
    return 0;
}
