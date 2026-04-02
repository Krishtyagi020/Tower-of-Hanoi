#include <iostream>
using namespace std;

void f(int n, char src, char dst, char hlp) {
    if (n == 0) {
        return;
    }
    f(n - 1, src, hlp, dst);
    cout << "Move disk " << n << " from " << src << " to " << dst << endl; 
    f(n - 1, hlp, dst, src);
}

int main() {
    int n = 3;
    cout << "Tower of Hanoi with " << n << " disks:" << endl; 
    f(n, 'A', 'C', 'B'); 
    return 0;
}