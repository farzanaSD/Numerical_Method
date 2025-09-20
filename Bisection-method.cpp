#include <bits/stdc++.h>
using namespace std;

// Function definition (change if needed)
double f(double x) {
    return x*x*x - x - 2; // Example: f(x) = x^3 - x - 2
}

// -------------------- Bisection Method --------------------
void bisection(double a, double b, double tol, int maxIter) {
    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval: f(a) and f(b) must have opposite signs.\n";
        return;
    }

    double c;
    for (int i = 1; i <= maxIter; i++) {
        c = (a + b) / 2.0; // midpoint
        double fc = f(c);

        cout << "Bisection Iteration " << i << ": c = " << c << ", f(c) = " << fc << endl;

        // Stop if tolerance satisfied
        if (fabs(fc) < tol || fabs(b - a) / 2 < tol) {
            cout << "Root found (Bisection): x = " << c << endl;
            return;
        }

        // Update interval
        if (f(a) * fc < 0)
            b = c;
        else
            a = c;
    }

    cout << "After " << maxIter << " iterations (Bisection), root ≈ " << c << endl;
}

// -------------------- Main Function --------------------
int main() {
    double a, b, tol;
    int maxIter;

    cout << "Enter interval [a, b]: ";
    cin >> a >> b;
    cout << "Enter tolerance: ";
    cin >> tol;
    cout << "Enter maximum iterations: ";
    cin >> maxIter;

    bisection(a, b, tol, maxIter);

    return 0;
}
