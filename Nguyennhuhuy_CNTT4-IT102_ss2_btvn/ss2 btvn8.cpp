#include <stdio.h>

int main() {
    int number = 12345;     // So ban dau
    int result = 0;         // Bien luu so dao nguoc

    while (number > 0) {
        int digit = number % 10;      // Lay chu so cuoi
        result = result * 10 + digit; // Them chu so vao ket qua
        number = number / 10;         // Bo chu so cuoi
    }

    // In ket qua ra man hinh
    printf("So dao nguoc la: %d\n", result);

    return 0;
}
