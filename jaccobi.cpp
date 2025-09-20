#include <bits/stdc++.h>

using namespace std;

int main() {
    double a1,b1,c1,d1,a2,b2,c2,d2,a3,b3,c3,d3;
    double tol; int maxIter;

    cout << "Eq1 (a1 b1 c1 d1): "; cin >> a1 >> b1 >> c1 >> d1;
    cout << "Eq2 (a2 b2 c2 d2): "; cin >> a2 >> b2 >> c2 >> d2;
    cout << "Eq3 (a3 b3 c3 d3): "; cin >> a3 >> b3 >> c3 >> d3;
    cout << "Tolerance: "; cin >> tol;
    cout << "Max iterations: "; cin >> maxIter;

    double x=0, y=0, z=0, xn, yn, zn;
    cout << fixed << setprecision(5);
    cout << "\nIter\tx\t\ty\t\tz\t\tError\n";

    int k;
    for(k=1; k<=maxIter; k++) {
        // Jacobi: old values use
        xn = (d1 - (b1*y + c1*z))/a1;
        yn = (d2 - (a2*x + c2*z))/b2;
        zn = (d3 - (a3*x + b3*y))/c3;

        // Calculate maximum change (error)
        double err = max({fabs(xn-x), fabs(yn-y), fabs(zn-z)});

        cout << k << "\t" << xn << "\t" << yn << "\t" << zn << "\t" << err << "\n";

        if(err < tol) break; // convergence

        x = xn; y = yn; z = zn;
    }

    if(k>maxIter) cout << "\nWarning: Did not converge within " << maxIter << " iterations!\n";
    else cout << "\nSolution:\nx=" << xn << "\ny=" << yn << "\nz=" << zn << "\n";
}


/*Eq1 (a1 b1 c1 d1): 4 1 1 7
Eq2 (a2 b2 c2 d2): 1 3 2 8
Eq3 (a3 b3 c3 d3): 1 1 5 10
Tolerance: 0.0001
Max iterations: 25


Iter 1: x=1.75000, y=2.66667, z=2.00000
Iter 2: x=0.75000, y=1.50000, z=1.25000
Iter 3: x=1.06250, y=1.75000, z=1.07500
Iter 4: x=1.04375, y=1.64063, z=1.03750
Iter 5: x=1.08062, y=1.69844, z=1.06344
Iter 6: x=1.07234, y=1.67813, z=1.05906
Iter 7: x=1.07019, y=1.67222, z=1.05758
Iter 8: x=1.06990, y=1.67114, z=1.05727
Iter 9: x=1.06987, y=1.67087, z=1.05724
Iter 10: x=1.06987, y=1.67085, z=1.05724

Solution: x=1.06987, y=1.67085, z=1.05724
*/
