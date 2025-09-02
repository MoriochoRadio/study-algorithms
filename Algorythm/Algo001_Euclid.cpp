#include <iostream>
using namespace std;
//유클리드 함수 시험에 나옴
int Euclid(int a, int b)
{
    if (b == 0)
        return a;
    else
        return Euclid(b, a % b);
}


int main()
{
    
    
    while (true) {
        int a, b;
        cout << "두 수를 입력하세요.\n";
        cin >> a >> b;
        if (a == 0 && b == 0) {
            break;
        }

        cout << Euclid(a, b) << "\n";
    }
    
}

