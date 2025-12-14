#include <iostream>
#include <vector>
using namespace std;

int calculateSum(const vector<int>& v) {
    int sum = 0;
    for (int i = 0; i < v.size(); i++) {
        sum += v[i];
    }
    return sum;
}

double calculateAverage(const vector<int>& v) {
    return (double)calculateSum(v) / v.size();
}

int main() {
    vector<int> v(5);

    cout << "Nhap 5 so: ";
    for (int i = 0; i < 5; i++) {
        cin >> v[i];
    }

    cout << "Tong: " << calculateSum(v) << endl;
    cout << "Trung binh: " << calculateAverage(v) << endl;

    return 0;
}
