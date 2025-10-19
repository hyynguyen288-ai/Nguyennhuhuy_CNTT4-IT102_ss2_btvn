#include <stdio.h>

int main() {
    // Khai bao va khoi tao chieu dai va chieu rong
    int chieu_dai = 10;
    int chieu_rong = 5;

    // Tinh chu vi: cong 2 lan chieu dai va chieu rong
    int chu_vi = 2 * (chieu_dai + chieu_rong);

    // Tinh dien tich: nhan chieu dai voi chieu rong
    int dien_tich = chieu_dai * chieu_rong;

    // In ket qua ra man hinh
    printf("Chu vi hinh chu nhat la: %d\n", chu_vi);
    printf("Dien tich hinh chu nhat la: %d\n", dien_tich);

    return 0;
}
