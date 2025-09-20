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

    n = (x - x0) / h; // number of steps

    cout << "Step\tx\t\ty\n";
    for(int i = 0; i < n; i++) {
        y = y + h * f(xi, y);
        xi = xi + h;
        cout << i+1 << "\t" << xi << "\t" << y << endl;
    }

    cout << "Approximate solution at x = " << x << " is y = " << y << endl;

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
