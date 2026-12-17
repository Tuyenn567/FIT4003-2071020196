#include <iostream>
using namespace std;

int main() {
    int chonMenu, loaiXe, h;
    long donGia = 0;
    double tongTien = 0, giamGia = 0, thanhToan = 0;
    cout << "===== MENU =====" << endl;
    cout << "1. Tinh phi gui xe" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon cua ban: ";
    cin >> chonMenu;
    switch (chonMenu) {
        case 1:
            cout << "\n--- CHON LOAI XE ---" << endl;
            cout << "1. Xe may (5.000 dong/gio)" << endl;
            cout << "2. O to (15.000 dong/gio)" << endl;
            cout << "Nhap loai xe: ";
            cin >> loaiXe;

            switch (loaiXe) {
                case 1:
                    donGia = 5000;
                    break;
                case 2:
                    donGia = 15000;
                    break;
                default:
                    cout << "Loai xe khong hop le! Khong tinh phi." << endl;
                    return 0;
            }
            cout << "Nhap so gio gui (nguyen, tu 1 den 24): ";
            cin >> h;
            if (h >= 1 && h <= 24) {
                tongTien = h * donGia;
                if (h >= 8) {
                    giamGia = tongTien * 0.1; // Giảm 10%
                } else {
                    giamGia = 0;
                }
                thanhToan = tongTien - giamGia;
                cout << "\n--- HOA DON ---" << endl;
                cout << "Tong tien ban dau: " << tongTien << " dong" << endl;
                cout << "Giam gia (10% neu h >= 8): " << giamGia << " dong" << endl;
                cout << "So tien phai tra: " << thanhToan << " dong" << endl;
            } else {
                cout << "So gio khong hop le (phai tu 1 den 24)! Khong tinh phi." << endl;
            }
            break;

        case 0:
            cout << "Cam on ban da su dung . Tam biet!" << endl;
            break;

        default:
            cout << "Lua chon menu khong hop le!" << endl;
            break;
    }

    return 0;
}
