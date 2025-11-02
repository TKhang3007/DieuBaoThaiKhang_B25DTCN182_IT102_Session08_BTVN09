#include <stdio.h>

int main() {
    int hang, cot;

    // Nhap so hang va cot
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    // Kiem tra hop le
    if (hang <= 0 || cot <= 0) {
        printf("So hang va cot phai lon hon 0.\n");
        return 1;
    }

    int arr[hang][cot];

    // Nhap tung phan tu
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("Nhap phan tu tai [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // In toan bo mang
    printf("\nMang sau khi nhap la:\n");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    // In cac phan tu nam tren duong bien
    printf("\nCac phan tu cua mang nam tren duong bien la:\n");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                // Neu la phan tu bien
                printf("%d ", arr[i][j]);
            } else {
                // Neu khong phai phan tu bien, in khoang trang de giu dinh dang
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}