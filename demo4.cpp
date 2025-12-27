#include <iostream>
#include <vector>
#include <string>

using namespace std;


struct SinhVien {
    string maSV;
    string tenSV;
    string ngaySinh;
    string email;
    string soDienThoai;
};

/* ===== DANH SACH SINH VIÊN ===== */
vector<SinhVien> danhSach;


void hienThi() {
    cout << "\n--- DANH SACH SINH VIEN ---\n";
    for (int i = 0; i < danhSach.size(); i++) {
        cout << "Ma SV: " << danhSach[i].maSV << endl;
        cout << "Ten: " << danhSach[i].tenSV << endl;
        cout << "Ngay sinh: " << danhSach[i].ngaySinh << endl;
        cout << "Email: " << danhSach[i].email << endl;
        cout << "So DT: " << danhSach[i].soDienThoai << endl;
        cout << "----------------------\n";
    }
}

/* ===== THEM SINH VIÊN ===== */
void themSinhVien() {
    SinhVien sv;

    cout << "Nhap ma sinh vien: ";
    cin >> sv.maSV;
    cin.ignore();

    cout << "Nhap ten sinh vien: ";
    getline(cin, sv.tenSV);

    cout << "Nhap ngay sinh: ";
    getline(cin, sv.ngaySinh);

    cout << "Nhap email: ";
    getline(cin, sv.email);

    cout << "Nhap so dien thoai: ";
    getline(cin, sv.soDienThoai);

    danhSach.push_back(sv);
    cout << "Them sinh vien thanh cong!\n";
}

/* ===== XOA SINH VIÊN ===== */
void xoaSinhVien() {
    string ma;
    cout << "Nhap ma sinh vien can xoa: ";
    cin >> ma;

    for (int i = 0; i < danhSach.size(); i++) {
        if (danhSach[i].maSV == ma) {
            danhSach.erase(danhSach.begin() + i);
            cout << "Xoa thanh cong!\n";
            return;
        }
    }

    cout << "Khong tim thay sinh vien!\n";
}

/* ===== MENU ===== */
void menu() {
    cout << "\n===== MENU =====\n";
    cout << "1. Hien thi sinh vien\n";
    cout << "2. Them sinh vien\n";
    cout << "3. Xoa sinh vien\n";
    cout << "0. Thoat\n";
    cout << "Chon: ";
}

int main() {
    int luaChon;

    do {
        menu();
        cin >> luaChon;

        switch (luaChon) {
            case 1:
                hienThi();
                break;
            case 2:
                themSinhVien();
                break;
            case 3:
                xoaSinhVien();
                break;
            case 0:
                cout << "Tam biet!\n";
                break;
            default:
                cout << "Lua chon khong hop le!\n";
        }

    } while (luaChon != 0);

    return 0;
}

