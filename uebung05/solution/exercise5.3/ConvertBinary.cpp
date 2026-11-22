#include <iostream>
#include <cmath>

using namespace std;

// returns the amount of binary digits needed for sizing the array
int num_digits(const int x) {
    return (int)log2(x) + 1;
}

void decimal2binary(const int a, int d[], const int n) {

    int tmp = a;

    for (int i = 0; i < n; i++) {
       d[i] = tmp % 2;
       tmp = tmp / 2;
    }
}

int binary2decimal(int d[], const int n) {

    int result = 0;

    for (int i = 0; i < n; i++) {
        if (d[i] == 1) {
            result += pow(2, i);
        }        
    }

    return result;

}

int main() {

    int x = 0; 
    int size = 0;

    cout << "Please enter a number > 0: "; 
    cin >> x;

    size = num_digits(x);

    int *binary = new int[size];

    decimal2binary(x, binary, size);

    cout << "Decimal: " << x << " Binary: ";
    for (int i = size - 1; i >= 0; i--) {
        cout << binary[i];
    }

    cout << endl;

    cout << "Converted Back to Decimal: " << binary2decimal(binary, size) << endl;

    delete[] binary;

    return 0;
}