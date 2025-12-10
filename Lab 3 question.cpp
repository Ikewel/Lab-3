//Lab 3 question 1
#include <iostream>
using namespace std;

int main() {
    int numbers[10] = {5, 12, 9, 33, 7, 18, 21, 4, 11, 29};

    for (int i = 0; i < 10; i++) {
        cout << "Element " << i << ": " << numbers[i] << endl;
    }

    return 0;
}