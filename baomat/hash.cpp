#include <iostream>
using namespace std;
int main(){
    string M; char H=0;
    cout<<"Nhap chuoi M: "; getline(cin, M);
    for(int i=0;i<M.size();i=i+1){
        if(H%2==0)H=H>>1;
        else{H=H>>1; H=H+128;}
        H=H^M[i];
    }
    cout<<"ma hash: "<<H;
}