#include <stdio.h>
#include <math.h> // Thu vien dung ham sqrt() va fabs()

int main() {
    // Khai bao va khoi tao bien
    int a = 3;
    int b = 4;
    int c = 2;

    // Tinh phan 1: sqrt(a^2 + b^2) / (c + 1)
    float phan_1 = sqrt(a * a + b * b) / (c + 1);

    // Tinh phan 2: (a * b) / sqrt(|a - b| + c^2)
    float phan_2 = (float)(a * b) / sqrt(fabs(a - b) + c * c);

    // Tong hai phan
    float S = phan_1 + phan_2;

    // In ket qua ra man hinh
    printf("Gia tri cua S la: %.2f\n", S);

    return 0;
}
