#include <stdio.h>

int binarySearch(int arr[], int n, int value) {
    int left , right = n - 1 ,mid  ;
	int index ;
    while (left <= right  ) {
    	
        	mid = (left + right) / 2;

        if (arr[mid] == value){
            index = mid;
            break;
     
        }else if (arr[mid] < value){
		
            left = mid + 1;
        }else{
				
            right = mid - 1;
    	}
    }

    return index ;
}

int main() {
    int n, index;
    	printf("Nhap so luong phan tu trong mang: ");
    	scanf("%d", &n);

    int arr[n];
    	printf("Nhap cac phan tu da sap xep tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i);
        scanf("%d", &arr[i]);
    }

    	printf("Nhap gia tri can tim: ");
    	scanf("%d", &index);

    int result = binarySearch(arr, n, index);

    if (result != 1){
	
        printf("Tim thay %d tai chi so %d\n", index, result);
    }else{
        printf("Khong tim thay %d trong mang.\n", index);
	}
    return 0;
}

