#include <stdio.h>

int main() {
    int a[5] = {1, 4, 7, 9, 11};
    int i, co_chan = 0;

    for(i = 0; i < 5; i++) {
        if(a[i] % 2 == 0) {
            printf("%d\n", a[i]);
            co_chan = 1;
        }
    }

    if(co_chan == 0) {
        printf("Mang khong co so chan");
    }

    return 0;
}

