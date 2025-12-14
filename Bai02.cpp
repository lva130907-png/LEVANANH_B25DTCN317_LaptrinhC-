#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, double> scores;   
    string id;
    double score;

    cout << "Nhap thong tin 5 hoc sinh (maHS diem):\n";
    for (int i = 0; i < 5; i++) {
        cout << "Hoc sinh " << i + 1 << ":\n";
        cout << "Ma hoc sinh: ";
        cin >> id;
        cout << "Diem: ";
        cin >> score;
        scores[id] = score;   
    }

    double sum = 0;
    map<string, double>::iterator it;
    for (it = scores.begin(); it != scores.end(); ++it) {
        sum += it->second;
    }

    cout << "\nDiem trung binh: " << sum / scores.size() << endl;

    map<string, double>::iterator best = scores.begin();
    for (it = scores.begin(); it != scores.end(); ++it) {
        if (it->second > best->second) {
            best = it;
        }
    }

    cout << "Hoc sinh diem cao nhat: " 
         << best->first << " - " << best->second << endl;

    return 0;
}
