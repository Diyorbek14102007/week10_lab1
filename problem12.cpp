#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    if (arr[0] != arr[1] && arr[0] != arr[2]) {
        cout << 1;
    } else if (arr[1] != arr[0] && arr[1] != arr[2]) {
        cout << 2;
    } else {

        for (int i = 3; i < n; i++) {
            if (arr[i] != arr[0]) {
                cout << i + 1;
                break;
            }
        }
    }

    return 0;
}