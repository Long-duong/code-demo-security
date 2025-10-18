#include <bits/stdc++.h>
using namespace std;

int KT_S(char c) {
    return c - 'A';
}

char S_KT(int n) {
    return 'A' + n;
}

int NDa(int a) {
    for (int i = 1; i <= 25; i += 2) {
        if (i * a % 26 == 1)
            return i;
    }
    return -1; // Tru?ng h?p không tìm th?y ngh?ch d?o
}

int main() {
    string P, C;
    int a = 0, b;

    cout << "Nhap chuoi cipher: ";
    getline(cin, C);

    for (int a = 1; a <= 25; a += 2) {
        if (a != 13) {
            for (int b = 1; b <= 25; b++) {
                int a1 = NDa(a);
                P = ""; // S? d?ng bi?n P d? luu plain text

                for (int i = 0; i < C.size(); i++) {
                    int c = KT_S(C[i]);
                    int p = (a1 * (c - b + 26)) % 26;
                    P += S_KT(p);
                }
                cout << endl <<"a= "<<a<<"b= "<<b<< "giai ma: " << P;
            }
        }
    }

    return 0;
}

