#include <stdio.h>

int number(int n) {
    int reverse = 0;  

    while (n != 0) {
        int index = n % 10;
        reverse = reverse * 10 + index;
        n /= 10;
    }

    return reverse ;
}

int main() {
    int n;
    	printf("Nhap mot so nguyen: ");
    	scanf("%d", &n);

    int total = number(n);
    	printf("So dao nguoc cua %d la: %d\n", n, total);

    return 0;
}

