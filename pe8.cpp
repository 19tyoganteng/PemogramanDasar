#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.1416;

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double radius(double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2);
}

double circumference(double r) {
    return 2 * PI * r;
}

double area(double r) {
    return PI * pow(r, 2);
}

int main() {
    double x1, y1, x2, y2;
    char comma;

    cout << "Masukkan koordinat pusat lingkaran (x1, y1): ";
    cin >> x1 >> comma >> y1;
    cout << "Masukkan koordinat titik pada lingkaran (x2, y2): ";
    cin >> x2 >> comma >> y2;

    double r = radius(x1, y1, x2, y2);

    cout << "\n=== HASIL PERHITUNGAN LINGKARAN ===\n";
    cout << "Jari-jari (radius)      : " << r << endl;
    cout << "Diameter                : " << 2 * r << endl;
    cout << "Keliling (circumference): " << circumference(r) << endl;
    cout << "Luas (area)             : " << area(r) << endl;

    return 0;
}
