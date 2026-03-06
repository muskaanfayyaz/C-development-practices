#include <iostream>
using namespace std;

int main() {
    int a = 5;
    int *p = &a;

    cout << *p << endl; //5
    *p = 10;
    cout << a << endl;

    return 0;
}
