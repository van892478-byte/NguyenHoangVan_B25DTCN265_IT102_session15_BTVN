#include <stdio.h>

int number(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                for (int k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
                j--;
            }
        }
    }
    return size;
}

int main() {
    int n ;
    	printf("Nhap so phan tu trong mang: ");
    	scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int total = number(arr, n);

    	printf("Mang sau khi loai bo trung lap la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    	printf("\nSo luong phan tu sau khi loai bo trung lap: %d\n", total);
    
    return 0;
}

