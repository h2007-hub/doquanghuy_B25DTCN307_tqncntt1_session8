#include <stdio.h>

int main() {
    int hang, cot;
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    int a[100][100];
    int i, j;

    // Nhap tung phan tu
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("Nhap phan tu a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // In mang ra man hinh
    printf("Mang vua nhap la:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

