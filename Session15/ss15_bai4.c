#include <stdio.h>

int sum_number(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int n;
    
    	printf("Nhap so luong phan tu trong mang: ");
    	scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &arr[i]);
    }

    int total = sum_number(arr, n);
    	printf("Tong tat ca cac phan tu trong mang la: %d\n", total);

    return 0;
}

