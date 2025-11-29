#include <iostream>
#include <cmath> // Include cmath for the sqrt() function
using namespace std;

int main() {
    double a, b, c, discriminant, root1, root2, realPart, imagPart;
    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;

    discriminant = b*b - 4*a*c;

    if (discriminant > 0) {
        // Two distinct and real roots
        root1 = (-b + sqrt(discriminant)) / (2*a);
        root2 = (-b - sqrt(discriminant)) / (2*a);
        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    } else if (discriminant == 0) {
        // One double or repeated root
        root1 = root2 = -b / (2*a);
        cout << "Roots are real and same." << endl;
        cout << "Root 1 = Root 2 = " << root1 << endl;
    } else {
        // Complex and imaginary roots
        realPart = -b/(2*a);
        imagPart = sqrt(-discriminant)/(2*a);
        cout << "Roots are complex and different."  << endl;
        cout << "Root 1 = " << realPart << "+" << imagPart << "i" << endl;
        cout << "Root 2 = " << realPart << "-" << imagPart << "i" << endl;
    }

    return 0;
}
