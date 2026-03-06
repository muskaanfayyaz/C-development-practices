#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("data.txt", ios::out | ios::ate);

    file << "This text is added at the end.\n";

    file.seekp(0);              // move pointer to start
    file << "START: ";          // overwrite beginning

    file.close();
    return 0;
}

