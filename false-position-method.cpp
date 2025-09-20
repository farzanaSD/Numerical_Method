#include <bits/stdc++.h>
using namespace std;

// Function definition
double f(double x) {
    return x*x*x - x - 2; // Example: f(x) = x^3 - x - 2
}

// False Position Method (without prev_c)
void falsePosition(double a, double b, double tol, int maxIter) {
    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval: f(a) and f(b) must have opposite signs.\n";
        return;
    }

    double c = a; // initial guess

    for(int iter = 1; iter <= maxIter; iter++) {
        // Regula Falsi formula
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));
        double fc = f(c);

        cout << "Iteration " << iter << ": c = " << c << ", f(c) = " << fc << endl;

        // Stop if tolerance reached
        if(fabs(fc) < tol) {
            cout << "Root found at x = " << c << " (within tolerance)\n";
            return;
        }

        // Update interval
        if(f(a) * fc < 0)
            b = c;
        else
            a = c;
    }

    cout << "After " << maxIter << " iterations, root ≈ " << c << endl;
}

int main() {
    double a, b, tol;
    int maxIter;

    cout << "Enter interval [a, b]: ";
    cin >> a >> b;
    cout << "Enter tolerance: ";
    cin >> tol;
    cout << "Enter maximum iterations: ";
    cin >> maxIter;

    falsePosition(a, b, tol, maxIter);

    return 0;
}
