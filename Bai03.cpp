#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
};

int main() {
    vector<Contact> contacts(10);

    cout << "Nhap 10 lien lac (ten va so dien thoai):\n";
    for (int i = 0; i < 10; i++) {
        cout << "Lien lac " << i + 1 << " - Ten: ";
        cin >> contacts[i].name;
        cout << "Lien lac " << i + 1 << " - So dien thoai: ";
        cin >> contacts[i].phone;
    }

    cout << "\nDanh ba dien thoai:\n";
    for (int i = 0; i < 10; i++) {
        cout << contacts[i].name << " " << contacts[i].phone << endl;
    }

    string keyword;
    cout << "\nNhap tu khoa tim kiem ten: ";
    cin >> keyword;

    cout << "\nKet qua tim kiem:\n";
    for (int i = 0; i < 10; i++) {
        if (contacts[i].name.find(keyword) != string::npos) {
            cout << contacts[i].name << " " << contacts[i].phone << endl;
        }
    }

    return 0;
}
