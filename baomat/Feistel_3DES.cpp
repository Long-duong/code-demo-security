#include <iostream>

using namespace std;
int feistel(int halfblock, int key){
    return(halfblock^key); //XOR nửa khối với khóa
}

// mã hóa
int feistelEncrypt(int P, int key[]){
    int L = P >>8;
    int R = P & 0xFF;
    for(int i=1; i<4; i++){
        int tempL = L;
        L=R;
        R = tempL ^ feistel(L, key[i]);
    }
    return(L<<8)|R ; //Ghép L và R thành ciphertext 
}
int main(){
    int P;
    int key[] = {0x3, 0x7, 0xF};
    cout<<"Nhap Plantext: ";
    cin>>P;

    int mahoa = feistelEncrypt(P, key);
    cout << "Ma Hoa: "<<mahoa;

}