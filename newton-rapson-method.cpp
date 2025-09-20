#include <bits/stdc++.h>
using namespace std;

// Function definition
double f(double x) {
    return x*x*x - x - 2; // Example: f(x) = x^3 - x - 2
}

// Derivative of the function
double fprime(double x) {
    return 3*x*x - 1; // derivative: 3x^2 - 1
}

// Newton-Raphson Method
void newtonRaphson(double x0, double tol, int maxIter) {
    double x = x0;

    for (int iter = 1; iter <= maxIter; iter++) {
        double fx = f(x);
        double fpx = fprime(x);

        if (fabs(fpx) < 1e-12) {
            cout << "Derivative too small. Method fails.\n";
            return;
        }

        double x1 = x - fx / fpx;

        cout << "Iteration " << iter << ": x = " << x1 << ", f(x) = " << f(x1) << endl;

        // Stop if tolerance reached
        if (fabs(f(x1)) < tol || fabs(x1 - x) < tol) {
            cout << "Root found at x = " << x1 << " (within tolerance)\n";
            return;
        }

        x = x1; // Update
    }

    cout << "After " << maxIter << " iterations, root ≈ " << x << endl;
}

int main() {
    double x0, tol;
    int maxIter;

    cout << "Enter initial guess: ";
    cin >> x0;
    cout << "Enter tolerance: ";
    cin >> tol;
    cout << "Enter maximum iterations: ";
    cin >> maxIter;

    newtonRaphson(x0, tol, maxIter);

    return 0;
}

