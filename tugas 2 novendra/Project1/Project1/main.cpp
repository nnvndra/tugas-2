#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    double a, b, c;

    cout << "Hitung sisi miring\n";
    cout << "   |\\\n";
    cout << "   | \\\n";
    cout << " a |  \\ c\n";
    cout << "   |   \\\n";
    cout << "   |____\\\n";
    cout << "     b\n\n";

    cout << "Masukkan sisi a dan b: ";
    cin >> a >> b;

    c = sqrt(pow(a, 2) + pow(b, 2));

    cout << "Sisi miring c = " << c << endl;

    return 0;
}
