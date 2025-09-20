#include <bits/stdc++.h>
using namespace std;

// Function definition
double f(double x) {
    return x*x*x - x - 2; // Example: f(x) = x^3 - x - 2
}

// Secant Method
void secantMethod(double x0, double x1, double tolerance, int maxIter) {
    double x2;

    for (int i = 1; i <= maxIter; i++) {
        double f0 = f(x0);
        double f1 = f(x1);

        if (fabs(f1 - f0) < 1e-12) { // Prevent division by zero
            cout << "f(x1) - f(x0) too small. Method fails.\n";
            return;
        }

        // Secant formula (alternative form)
        x2 = (x0*f1 - x1*f0) / (f1 - f0);
        double f2 = f(x2);

        cout << "Iteration " << i << ": x = " << x2 << ", f(x) = " << f2 << endl;

        // Check if root found within tolerance
        if (fabs(f2) < tolerance) {
            cout << "Root found at x = " << x2 << " (within tolerance)" << endl;
            return;
        }

        // Update for next iteration
        x0 = x1;
        x1 = x2;
    }

    cout << "After " << maxIter << " iterations, root ≈ " << x2 << endl;
}

int main() {
    double x0, x1, tolerance;
    int maxIter;

    cout << "Enter first initial guess x0: ";
    cin >> x0;
    cout << "Enter second initial guess x1: ";
    cin >> x1;
    cout << "Enter tolerance: ";
    cin >> tolerance;
    cout << "Enter maximum iterations: ";
    cin >> maxIter;

    secantMethod(x0, x1, tolerance, maxIter);

    return 0;
}
