#include <iostream>
using namespace std;

int main() {
    string P, C, K;
    cout << "Nhap chuoi plaintext: ";
    getline(cin, P);

    cout << "Nhap chuoi khoa K: ";
    getline(cin, K);
    for (int i = 0; i < P.size(); i++) {
            C += K[P[i] - 'A'];
    }

    cout << "Ma hoa: " << C << endl;

    string A = "";
    for (int i = 0; i < C.size(); i++) {
           A[i] += 'A' + K.find(C[i]);
    }
    cout << "Giai ma: " << A<<endl;

    return 0;
}
