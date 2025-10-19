#include <stdio.h>

int main() {
    int number = 12345; // Bien so nguyen ban dau
    int tong = 0;       // Bien luu tong cac chu so

    // Tach tung chu so va cong vao tong
    tong += number % 10;      // Lay chu so cuoi (5)
    number = number / 10;     // Bo chu so cuoi ? 1234

    tong += number % 10;      // Lay chu so cuoi (4)
    number = number / 10;     // Bo chu so cuoi ? 123

    tong += number % 10;      // Lay chu so cuoi (3)
    number = number / 10;     // Bo chu so cuoi ? 12

    tong += number % 10;      // Lay chu so cuoi (2)
    number = number / 10;     // Bo chu so cuoi ? 1

    tong += number % 10;      // Lay chu so cuoi (1)

    // In ket qua ra man hinh
    printf("Tong cac chu so la: %d\n", tong);

    return 0;
}
