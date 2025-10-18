#include <iostream>
#include <string>

using namespace std;

int KT_S(char c) {
    return c - 'A';
}

char S_KT(int n) {
    return 'A' + n;
}

int main() {
    string s, C;
    int k;

    // Nh?p chu?i plaintext t? ng�?i d�ng
    cout << "Nhap chuoi plaintext: ";
    getline(cin, s);

    // Nh?p gi� tr? kh�a t? ng�?i d�ng
    cout << "Nhap K: ";
    cin >> k;

    // M? h�a
    for (int i = 0; i < s.size(); i++) {
        int p = KT_S(s[i]);
        int c = (p + k) % 26;
        C += S_KT(c);
    }
    cout << "Ma hoa: " << C << endl;

    // Gi?i m?
    s = "";
    for (int i = 0; i < C.size(); i++) {
        int c = KT_S(C[i]);
        int p = (c - k + 26) % 26;
        s += S_KT(p);
    }
    cout << "Giai ma: " << s << endl;

    return 0;
}




