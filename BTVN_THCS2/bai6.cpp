#include <stdio.h>

int main() {
    float num, sum = 0;
    int count = 0;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%f", &num);

        if (num == 0)
            break; 

        sum += num;
        count++;
    }

    if (count > 0) {
        printf("Tong: %.2f\n", sum);
        printf("Trung binh: %.2f\n", sum / count);
    } else {
        printf("Khong co so nao duoc nhap!\n");
    }

    return 0;
}
