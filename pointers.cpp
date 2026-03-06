#include <iostream>
using namespace std;

int main() {
    int* ptr;
    int number = 10;
    ptr = &number;

    cout << ptr << endl;
    cout << *ptr << endl;

    *ptr = 20;
    cout << number << endl;

    return 0;
}

