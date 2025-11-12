#include <stdio.h>

void number_maxcount(int arr[], int n) {
    int max_count = 0;
    int value = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > max_count) {
            max_count = count;
            value = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d (xuat hien %d lan)\n", value, max_count);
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

    number_maxcount(arr, n);

    return 0;
}

