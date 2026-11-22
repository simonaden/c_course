#include <iostream>
#include <cmath>

using namespace std;

double epsilonMinusDouble() {
    double eps = pow(2.0, -60);
    while(1.0 - eps == 1.0) {
        eps *= 2;
    }

    return eps;     
}
double epsilonPlusDouble() {
    double eps = pow(2.0, -60);
    while(1.0 + eps == 1.0) {
        eps *= 2;
    }

    return eps; 
}

float epsilonMinusFloat() {
    float eps = pow(2.0, -60);
    while(1.0f - eps == 1.0f) {
        eps *= 2;
    }

    return eps; 
}
float epsilonPlusFloat() {
    float eps = pow(2.0, -60);
    while(1.0f + eps == 1.0f) {
        eps *= 2;
    }

    return eps; 
}

int main() {

    cout << "For Double:" << endl;
    cout << "Epsilon Minus: " << epsilonMinusDouble() << " Epsilon Plus: " << epsilonPlusDouble() <<endl;

    cout << endl;

    cout << "For Float:" << endl;
    cout << "Epsilon Minus: " << epsilonMinusFloat() << " Epsilon Plus: " << epsilonPlusFloat() <<endl;

    return 0;
}

// For double, epsilon+ = 2^-51 = 2.22*10^-16 and epsilon- = 2^-53 = 1.11*10^-16, so epsilon+ is twice as large as epsilon-. 
// This is because floating-point numbers are spaced differently around 1: just above 1 (in [1, 2)) the spacing is 2^-52, while just below 1 (in [1/2, 1)) it is only 2^-53. 
// Hence a smaller epsilon is enough to make 1 − epsilon differ from 1. For float, the same reasoning gives epsilon+ = 2^-23 = 1.19*10^-7 and epsilon- = 2^-24 = 5.96*10^-8.