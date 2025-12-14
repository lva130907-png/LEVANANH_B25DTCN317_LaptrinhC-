#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    double gpa;
};

int main() {
    Student arr[5];   

    cout << "Nhap thong tin 5 sinh vien:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Sinh vien " << i + 1 << ":\n";
        cout << "Ten: ";
        cin >> arr[i].name;
        cout << "Tuoi: ";
        cin >> arr[i].age;
        cout << "GPA: ";
        cin >> arr[i].gpa;
    }

    cout << "\nDanh sach sinh vien:\n";
    for (int i = 0; i < 5; i++) {
        cout << arr[i].name << " - " << arr[i].age << " - " << arr[i].gpa << endl;
    }

    int best = 0;
    for (int i = 1; i < 5; i++) {
        if (arr[i].gpa > arr[best].gpa) {
            best = i;
        }
    }

    cout << "\nSinh vien co GPA cao nhat:\n";
    cout << arr[best].name << " - " << arr[best].age << " - " << arr[best].gpa << endl;

    return 0;
}
