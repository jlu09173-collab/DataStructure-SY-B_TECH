// write a program to create an array of all odd number between 1 to 50.
#include <iostream>
using namespace std;

int main() {
    int a[25];
    int j = 0;

    for (int i = 1; i <= 50; i += 2) {
        a[j] = i;
        j++;
    }

    for (int i = 0; i < 25; i++) {
        cout << a[i] << " ";
    }

    return 0;
}


