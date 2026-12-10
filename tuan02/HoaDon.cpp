#include <iostream>
#include <iomanip>
using namespace std;

const double VAT_RATE = 0.08;

int main() {
    int q;
    double p, S, VAT, T;

    cout << "Nhap so luong q (1 - 100): ";
    cin >> q;
    cout << "Nhap don gia p: ";
    cin >> p;

    S = q * p;
    VAT = VAT_RATE * S;
    T = S + VAT;

    cout << fixed << setprecision(2);
    cout << "Tam tinh S = " << S << endl;
    cout << "Thue VAT = " << VAT << endl;
    cout << "Tong tien T = " << T << endl;

    return 0;
}
