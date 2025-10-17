#include <iostream>
using namespace std;

int main() {
    double celsius, reamur, fahrenheit;

    cout << "Konversi Suhu\n\n";
    cout << "Input Celsius: ";
    cin >> celsius;

    reamur = (4.0 / 5.0) * celsius;
    fahrenheit = (9.0 / 5.0) * celsius + 32;

    cout << "\nKonversi:\n";
    cout << "  " << reamur << " " << char(248) << "R" << endl;
    cout << "  " << fahrenheit << " " << char(248) << "F" << endl;

    return 0;
}
