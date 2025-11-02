#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[100];
    int i, x;

    for(i = 0; i < n; i++) {
        while(1) {
            printf("Nhap phan tu thu %d: ", i + 1);
            scanf("%d", &x);
            if(x % 2 != 0) {
                a[i] = x;
                break;
            } else {
                printf("Phan tu phai la so le, vui long nhap lai!\n");
            }
        }
    }

    printf("Mang vua nhap la: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

