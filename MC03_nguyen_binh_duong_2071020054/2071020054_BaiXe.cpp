#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// Doc mot dong chi co mot so nguyen; cho phep khoang trang quanh so.
bool docSoNguyen(int& n) {
    string dong;
    if (!getline(cin, dong)) return false;
    istringstream duLieu(dong);
    char kyTuDu;
    return (duLieu >> n) && !(duLieu >> kyTuDu);
}

int main() {
    cout << "===== CHUONG TRINH TINH PHI BAI XE =====\n";
    cout << "1. Tinh phi\n";
    cout << "2. Xem bang gia\n";
    cout << "0. Thoat\n";
    cout << "Nhap lua chon: ";

    int chon;
    if (!docSoNguyen(chon)) {
        cout << "Lua chon khong hop le\n";
        return 0;
    }

    switch (chon) {
        case 1: {
            cout << "Nhap so gio gui xe (0-24): ";
            int h;
            if (!docSoNguyen(h)) {
                cout << "So gio khong hop le. Vui long nhap so nguyen tu 0 den 24.\n";
            } else if (h < 0 || h > 24) {
                cout << "So gio khong hop le. Vui long nhap so nguyen tu 0 den 24.\n";
            } else {
                int phi;
                if (h <= 3) {
                    phi = h * 5000;
                } else {
                    phi = 15000 + (h - 3) * 4000;
                }
                cout << "Tong phi gui xe: " << phi << " dong\n";
            }
            break;
        }
        case 2:
            cout << "BANG GIA BAI XE\n";
            cout << "3 gio dau: 5000 dong/gio\n";
            cout << "Tu gio thu 4: 4000 dong/gio\n";
            break;
        case 0:
            cout << "Ket thuc chuong trinh\n";
            break;
        default:
            cout << "Lua chon khong hop le\n";
            break;
    }
    return 0;
}
