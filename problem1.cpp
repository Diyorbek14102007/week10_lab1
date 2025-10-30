#include <iostream>
using namespace std;
int main() {
    int num_vars;
    cout << "Enter number of ints"<<endl;
    cin >> num_vars;
    if (num_vars < 1) {
        cout << "Error"<<endl;
        return 0;
    }
    int numbers[num_vars];
    cout << "Enter array elements"<<endl;
    for (int i = 0; i < num_vars; i++) {
        cout <<"Enter numbers"<<i+1<<":";
        cin >> numbers[i];
    }
    int sum = 0;
    for (int i = 0; i < num_vars; i++) {
        sum += numbers[i];
    }
    cout << "Sum = " << sum << endl;
    return 0;
}