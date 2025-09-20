#include <iostream>
#include <cmath>
using namespace std;

// Example function: f(x) = 1/(1+x^2)
double f(double x) {
    return 1.0 / (1 + x*x);
}

int main() {
    double a, b;
    int n;

    cout << "Enter lower limit a, upper limit b, and number of subintervals (multiple of 3) separated by space: ";
    cin >> a >> b >> n;

    if(n % 3 != 0) {
        cout << "n must be a multiple of 3 for Simpson's 3/8 rule." << endl;
        return 1;
    }

    double h = (b - a) / n;
    double sum = f(a) + f(b);

    for(int i = 1; i < n; i++) {
        if(i % 3 == 0)
            sum += 2 * f(a + i*h);
        else
            sum += 3 * f(a + i*h);
    }

    double result = (3*h/8) * sum;
    cout << "Approximate integral using Simpson's 3/8 Rule: " << result << endl;

    return 0;
}



/*a = 0, b = 1, n = 6

Approximate integral using Simpson's 3/8 Rule: 0.785398
*/
