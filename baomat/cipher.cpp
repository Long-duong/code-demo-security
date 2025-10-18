#include <iostream>
using namespace std;

int main() {
    string P, C;
    cout << "Nhap chuoi P: ";
    cin >> P;
    char A[5][5];
    int k = 0;
    
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            A[i][j] = P[k];
            k++;
            if (k == P.size()) k = 0;
        }
    }
    
    cout << "MA TRAN:" << endl;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            C += A[j][i];
        }
    }
    
    cout << "ma hoa: " << C << endl;
    
    // Gi?i m�
    k = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            A[j][i]=C[k];
            k++;
        }
    }
    P="";
    for (int i = 0; i < 5; i++) {
    	for (int j = 0; j < 5; j++) {
            P+=A[i][j];
        }
    }
    cout << "Giai ma: " << P << endl;
    
    return 0;
}