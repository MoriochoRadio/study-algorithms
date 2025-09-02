#include <iostream>
using namespace std;

void Hanoi(int n, char from, char to, char by) {
    if (n == 1)
        cout << "Move: " << from << "->" << to << "\n";
}

int main()
{
    int n = 4;
    Hanoi(n, 'a', 'c', 'b');
   
}

