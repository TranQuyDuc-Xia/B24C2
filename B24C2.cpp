
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Phan tich bai toan:

    Input:
    - Chieu dai hang nho
    - Khoang trong cua coc gian
    - Khoang cach giua cac cay nho

    Output:
    - So cay nho co the trong trong hang

    Process:
    B1: Nhap chieu dai hang nho
    B2: Nhap khoang trong cua coc gian
    B3: Nhap khoang cach giua cac cay nho
    B4: Tinh so cay nho theo cong thuc
    B5: Xuat ket qua
    */

    // Khai bao bien
    double chieuDaiHang;
    double khoangTrong;
    double khoangCach;
    double soCayNho;

    // Nhap du lieu
    cout << "Nhap chieu dai hang nho (feet): ";
    cin >> chieuDaiHang;

    cout << "Nhap khoang trong cua coc gian (feet): ";
    cin >> khoangTrong;

    cout << "Nhap khoang cach giua cac cay nho (feet): ";
    cin >> khoangCach;

    // Tinh so cay nho
    soCayNho = (chieuDaiHang - 2 * khoangTrong) / khoangCach;

    // Xuat ket qua
    cout << fixed << setprecision(2);
    cout << "So cay nho co the trong trong hang la: "
         << soCayNho << endl;

    return 0;
}
