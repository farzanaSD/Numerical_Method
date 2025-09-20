#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a1,b1,c1,d1,a2,b2,c2,d2,a3,b3,c3,d3;
    double tol; int maxIter;

    cout << "Eq1 (a1 b1 c1 d1): "; cin >> a1 >> b1 >> c1 >> d1;
    cout << "Eq2 (a2 b2 c2 d2): "; cin >> a2 >> b2 >> c2 >> d2;
    cout << "Eq3 (a3 b3 c3 d3): "; cin >> a3 >> b3 >> c3 >> d3;
    cout << "Tolerance: "; cin >> tol;
    cout << "Max iterations: "; cin >> maxIter;

    double x=0,y=0,z=0, xn,yn,zn;
    cout << fixed << setprecision(5);

    int k;
    for(k=1;k<=maxIter;k++) {
        xn=(d1-(b1*y+c1*z))/a1;
        yn=(d2-(a2*xn+c2*z))/b2;
        zn=(d3-(a3*xn+b3*yn))/c3;

        cout<<"Iter "<<k<<": x="<<xn<<", y="<<yn<<", z="<<zn<<"\n";

        if(fabs(xn-x)<tol && fabs(yn-y)<tol && fabs(zn-z)<tol) break;
        x=xn; y=yn; z=zn;
    }

    if(k>maxIter) cout<<"Warning: Did not converge!\n";
    else cout<<"Solution: x="<<xn<<", y="<<yn<<", z="<<zn<<"\n";
}

/*Eq1 (a1 b1 c1 d1): 4 1 1 7
Eq2 (a2 b2 c2 d2): 1 3 2 8
Eq3 (a3 b3 c3 d3): 1 1 5 10
Tolerance: 0.0001
Max iterations: 25


Iter 1: x=1.75000, y=2.08333, z=1.23333
Iter 2: x=0.92083, y=1.91111, z=1.23381
Iter 3: x=1.21477, y=1.91746, z=1.17355
Iter 4: x=1.22725, y=1.87938, z=1.17867
Iter 5: x=1.23549, y=1.87826, z=1.17745
Iter 6: x=1.23657, y=1.87764, z=1.17756
Iter 7: x=1.23670, y=1.87755, z=1.17755
Solution: x=1.23670, y=1.87755, z=1.17755

*/
