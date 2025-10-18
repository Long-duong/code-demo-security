#include <iostream>

// Tính ước chung lớn nhất (GCD)
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Tính mũ theo modulo
int mod_pow(int base, int exponent, int modulus) {
    int result = 1;
    while (exponent > 0) {
        if (exponent % 2 == 1) {
            result = (result * base) % modulus;
        }
        exponent /= 2;
        base = (base * base) % modulus;
    }
    return result;
}

// Tính khóa riêng tư d từ khóa công khai e và phi(n)
int calculate_private_key(int e, int phi_n) {
    for (int d = 2; d < phi_n; ++d) {
        if ((e * d) % phi_n == 1) {
            return d;
        }
    }
    return 0;
}

int main() {
    // Bước 1: Tạo khóa công khai và khóa riêng tư
    int p = 61;
    int q = 53;
    int n = p * q;
    int phi_n = (p - 1) * (q - 1);
    int e = 17;  // Chọn một số nguyên tố cùng nhau với phi_n
    int d = calculate_private_key(e, phi_n);

    // Bước 2: Mã hóa
    int original_message = 42;
    int encrypted_message = mod_pow(original_message, e, n);

    // Bước 3: Giải mã
    int decrypted_message = mod_pow(encrypted_message, d, n);

    std::cout << "Original Message: " << original_message << std::endl;
    std::cout << "Encrypted Message: " << encrypted_message << std::endl;
    std::cout << "Decrypted Message: " << decrypted_message << std::endl;

    return 0;
}
