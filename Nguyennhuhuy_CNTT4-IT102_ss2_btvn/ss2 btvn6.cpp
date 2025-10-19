#include <stdio.h>

int main() {
    // Khai bao va khoi tao bien so nguyen
    int a = 4;
    int b = 5;
    int c = 2;
    int d = 1;

    // Tinh gia tri cua bieu thuc A = a * b - 2 * c + 3 * (a - d)
    int A = a * b - 2 * c + 3 * (a - d);

    // In ket qua ra man hinh
    printf("Gia tri cua A la: %d\n", A);

    return 0;
}
