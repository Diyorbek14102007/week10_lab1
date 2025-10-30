#include <iostream>
using namespace std;

void reverseArray(int arr[], int a, int b) {
    if (a >= b) return;
    swap(arr[a], arr[b]);
    reverseArray(arr, a+1, b-1);
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];

    reverseArray(arr, 0, n-1);

    for (int i = 0; i < n; i++) cout << arr[i] << " ";

    return 0;
}