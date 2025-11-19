#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++)
        if (*(a + i) != *(b + i))
            return 0;
    return 1;
}

int main() {
    int n;
    printf("Nhap so phan tu cua hai mang: ");
    scanf("%d", &n);

    int a[n], b[n];
    printf("Nhap cac phan tu mang a:\n");
    for (int i = 0; i < n; i++) 
	scanf("%d", a + i);

    printf("Nhap cac phan tu mang b:\n");
    for (int i = 0; i < n; i++) 
	scanf("%d", b + i);

    if (compareArrays(a, b, n))
        printf("Hai mang giong nhau.\n");
    else
        printf("Hai mang khac nhau.\n");

    return 0;
}

