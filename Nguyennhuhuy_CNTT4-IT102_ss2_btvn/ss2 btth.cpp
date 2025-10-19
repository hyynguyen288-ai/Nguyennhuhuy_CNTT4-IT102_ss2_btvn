#include <stdio.h>
#include <math.h> // Thu vien dung ham sqrt() va fabs()

int main() {
    // Khai bao va khoi tao bien
    int a = 2;
    int b = 3;
    int c = 1;

    // Tinh cac phan cua bieu thuc
    float tu = a * a + sqrt(b * b + 4 * a * c); // Tu cua phan dau
    float mau = 2 * a;                          // Mau cua phan dau
    float phan_1 = tu / mau;                   // Phan thu nhat

    float phan_2 = (float)(b * b * b) / (c * c); // Phan thu hai: b^3 / c^2

    float phan_3 = sqrt(fabs(a - b));           // Phan thu ba: can bac hai cua tri tuyet doi

    // Tinh tong S
    float S = phan_1 - phan_2 + phan_3;

    // In ket qua ra man hinh
    printf("Gia tri cua S la: %.4f\n", S);

    return 0;
}
