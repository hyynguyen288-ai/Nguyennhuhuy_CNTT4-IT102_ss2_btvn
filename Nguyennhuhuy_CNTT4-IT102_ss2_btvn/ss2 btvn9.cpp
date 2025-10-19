#include <stdio.h>
#include <math.h> // Thu vien dung cho ham sqrt()

int main() {
    // Khai bao va khoi tao 3 bien so nguyen
    int a = 2;
    int b = 3;
    int c = 4;

    // Tinh cac phan cua bieu thuc
    int a_mu_3 = a * a * a;       // a^3
    int b_mu_2 = b * b;           // b^2
    int hai_c = 2 * c;            // 2c
    float can_bac_2 = sqrt(a + b - c); // sqrt(a + b - c)

    // Tinh tong A va luu vao bien float
    float A = a_mu_3 + b_mu_2 + hai_c + can_bac_2;

    // In ket qua ra man hinh
    printf("Gia tri cua A la: %.2f\n", A);

    return 0;
}
