//Lab 3 question 4
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {14, 7, 22, 3, 10}; // Example array of 5 integers

    int smallest = arr[0]; // Assume the first element is the smallest

    for (int i = 1; i < 5; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    cout << "Smallest: " << smallest << endl;

    return 0;
}