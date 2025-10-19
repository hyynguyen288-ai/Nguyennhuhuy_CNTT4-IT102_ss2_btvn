#include <stdio.h>

int main() {
    // Khai bao va khoi tao bien
    int a = 10;        // Bien so nguyen thu nhat
    int b = 20;        // Bien so nguyen thu hai
    float c = 3.5;     // Bien so thuc

    // Tinh tong ca 3 so, luu vao bien float
    float tong_thuc = a + b + c;

    // Tinh tong phan nguyen cua 3 so, luu vao bien int
    int tong_nguyen = a + b + (int)c;

    // In ket qua ra man hinh
    printf("Tong thuc cua a, b, c la: %.2f\n", tong_thuc);
    printf("Tong phan nguyen cua a, b, c la: %d\n", tong_nguyen);

    return 0;
}
