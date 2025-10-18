#include <iostream>
using namespace std;

string loaiBoTrungLap(string chuoi) {
    string ketQua = "";
    for (int i = 0; i < chuoi.length(); i++) {
        if (ketQua.find(chuoi[i]) == string::npos) {
            ketQua += chuoi[i];
        }
    }
    
    return ketQua;
}

string themCacKyTuConLai(string chuoi) {
    for (char kyTu = 'a'; kyTu <= 'z'; kyTu++) {
        if (chuoi.find(kyTu) == string::npos) {
            chuoi += kyTu;
        }
    }
    return chuoi;
}

// Hàm này đặt chuỗi vào ma trận khóa 5x5 và hiển thị ma trận
void datChuoiVaoMaTran(string chuoi) {
    chuoi = themCacKyTuConLai(chuoi); // Thêm các ký tự còn lại vào chuỗi
    char maTran[5][5];
    int index = 0; // Dùng để duyệt qua từng ký tự trong chuỗi

    // Đặt chuỗi vào ma trận 5x5
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            maTran[i][j] = chuoi[index];
            index++;
        }
    }

    // Hiển thị ma trận
    cout << "Ma tran khoa 5x5:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << maTran[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    string k;
    cout << "Nhap tu khoa: ";
    getline(cin, k);
    string ketqua = loaiBoTrungLap(k);
    cout << "Ket qua: " << ketqua << endl;
    
    // Gọi hàm để đặt chuỗi vào ma trận
    datChuoiVaoMaTran(ketqua);

    return 0;
}
