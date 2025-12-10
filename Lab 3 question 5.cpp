//Lab 3 question 5
#include <iostream>
using namespace std;

int main() {
    float arr[7] = {8.4, 7.2, 5.3, 0.5, 7.1, 0.1, 10.0}; // Example array

    float smallest = arr[0]; // Assume the first element is the smallest

    for (int i = 1; i < 7; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    cout << "Smallest: " << smallest << endl;

    return 0;
}
