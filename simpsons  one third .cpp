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

    // Single line input for a, b, n
    cout << "Enter lower limit a, upper limit b, and number of subintervals (even n) separated by space: ";
    cin >> a >> b >> n;

    if(n % 2 != 0) {
        cout << "n must be even for Simpson's 1/3 rule." << endl;
        return 1;
    }

    double h = (b - a) / n;
    double sum = f(a) + f(b);

    for(int i = 1; i < n; i++) {
        if(i % 2 == 0)
            sum += 2 * f(a + i*h);
        else
            sum += 4 * f(a + i*h);
    }

    double result = (h/3) * sum;
    cout << "Approximate integral using Simpson's 1/3 Rule: " << result << endl;

    return 0;
}


/*Lower Limit: 0
Upper Limit: 1
Enter the sub interval: 4


Required value of integration is: 0.785398
*/
