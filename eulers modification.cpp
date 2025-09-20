#include <bits/stdc++.h>
using namespace std;

// Differential equation dy/dx = f(x, y)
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

    n = (x - x0) / h;  // number of steps

    cout << "Step\tx\t\ty\n";
    for (int i = 0; i < n; i++) {
        double k1 = f(xi, y);
        double k2 = f(xi + h, y + h * k1);

        y = y + (h / 2.0) * (k1 + k2);
        xi = xi + h;

        cout << i + 1 << "\t" << xi << "\t" << y << endl;
    }

    cout << "Approximate solution at x = " << x << " is y = " << y << endl;

    return 0;
}

