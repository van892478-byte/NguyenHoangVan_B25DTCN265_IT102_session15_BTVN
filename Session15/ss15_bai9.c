#include <stdio.h>

int appear_the_least(int arr[], int length) {
    int minCount = length;  
    int value = arr[0];     

    for (int i = 0; i < length; i++) {
        int count = 0;

        for (int j = 0; j < length; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        
        if (count < minCount) {
            minCount = count;
            value = arr[i];
        }
    }

    return value;
}

int main() {
    int n;
    
    printf("Nhap so luong phan tu mang:");
	scanf("%d",&n);
	int arr[n];
	for(int i = 0 ; i < n ;i++){
	
	printf("Nhap gia tri cua mang: ");
	scanf ("%d",&arr[i]);
	}
	
    int result = appear_the_least(arr, n);

    printf("Phan tu xuat hien it nhat la: %d\n", result);

    return 0;
}

