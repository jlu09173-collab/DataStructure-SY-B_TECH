// 2. WAP to find sum of all the elements in an array. the array should have 10 elements.
#include<iostream>
using namespace std;

int main() {
    int arr[10];
    int sum = 0;
    cout << "Enter 10 elements of the array:" << endl;
    for(int i = 0; i < 10; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    cout << "Sum of all elements in the array: " << sum << endl;
    return 0;
}