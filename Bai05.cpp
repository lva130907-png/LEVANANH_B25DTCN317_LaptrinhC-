#include <iostream>
#include <map>
#include <string>
using namespace std;

void addProduct(map<string, string>& products, string id, string name) {
    products[id] = name;
}

string getProductName(map<string, string>& products, string id) {
    if (products.count(id)) return products[id];
    return "Khong tim thay";
}

int main() {
    map<string, string> products;
    string id, name;

    cout << "Nhap 5 san pham (maSP, tenSP):\n";
    for (int i = 0; i < 5; i++) {
        cout << "San pham " << i + 1 << ": ";
        cin >> id >> name;
        addProduct(products, id, name);
    }

    cout << "\nNhap ma san pham can tim: ";
    string searchID;
    cin >> searchID;

    cout << getProductName(products, searchID);

    return 0;
}
