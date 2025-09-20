#include <iostream>
using namespace std;

float newtonBackward(float x[], float y[], int n, float f) {
    float h = x[1] - x[0];
    float u = (f - x[n-1]) / h;  // backward u
    float res = y[n-1], p = 1;

    for (int i = 1; i < n; i++) {
        // compute backward difference
        for (int j = n-1; j >= i; j--) {
            y[j] = y[j] - y[j-1];
        }
        p *= (u + i - 1) / i;  // u(u+1)(u+2).../i!
        res += p * y[n-1];     // use last element
    }
    return res;
}

int main() {
    int n; float x[20], y[20], f;
    cout << "Enter number of terms: ";
    cin >> n;

    cout << "Enter x values: ";
    for (int i = 0; i < n; i++) cin >> x[i];

    cout << "Enter y values: ";
    for (int i = 0; i < n; i++) cin >> y[i];

    cout << "Enter the value to interpolate: ";
    cin >> f;

    cout << "Interpolated value: " << newtonBackward(x, y, n, f) << endl;
    return 0;
}
