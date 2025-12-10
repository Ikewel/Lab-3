//Lab 3 question 2
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {7, 4, 6, 2, 5}; 

    int sum = 0;
    int product = 1;

    for (int i = 0; i < 5; i++) {
        sum += arr[i];
        product *= arr[i];
    }

    cout << "Elements sum: " << sum << endl;
    cout << "Elements product: " << product << endl;

    return 0;
}
