#include <iostream>
#include <cmath>
using namespace std;

// Function f(x) = ln(x)
double f(double x) {
    return log(x);  // natural logarithm
}

int main() {
    double a, b;
    int n;
    cout << "Enter lower limit a, upper limit b, number of intervals n: ";
    cin >> a >> b >> n;

    double h = (b - a) / n;
    double sum = 0.5 * (f(a) + f(b));

    for(int i = 1; i < n; i++) {
        sum += f(a + i*h);
    }

    double integral = sum * h;
    cout << "Approximate integral = " << integral << endl;
}


/*Lower Limit: 1
Upper Limit: 2
Enter the sub interval: 4


Required value of integration is: 0.383699
*/
