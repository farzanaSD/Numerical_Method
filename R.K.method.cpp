#include <bits/stdc++.h>
using namespace std;

// Define the differential equation dy/dx = f(x, y)
double f(double x, double y) {
    return (y - x) / (y + x);
}

int main() {
    double x0, y0, x, h, y;
    int n;

    cout << "Enter x0 y0 x h (initial x, initial y, x to find, step size): ";
    cin >> x0 >> y0 >> x >> h;

    y = y0;
    double xi = x0;
    n = (x - x0)/h;

    cout << fixed << setprecision(6);
    cout << "Step\t x\t\t y\n";

    for(int i = 0; i < n; i++) {
        double k1 = h * f(xi, y);
        double k2 = h * f(xi + h/2.0, y + k1/2.0);
        double k3 = h * f(xi + h/2.0, y + k2/2.0);
        double k4 = h * f(xi + h, y + k3);

        y = y + (k1 + 2*k2 + 2*k3 + k4)/6.0;
        xi = xi + h;

        cout << i+1 << "\t " << xi << "\t " << y << endl;
    }

    cout << "\nApproximate solution at x = " << x << " is y = " << y << endl;

    return 0;
}


/*0 1 0.4 0.1

Step    x       y
1       0.1     1.090909
2       0.2     1.186740
3       0.3     1.287689
4       0.4     1.393796
Approximate solution at x = 0.4 is y = 1.393796
*/
