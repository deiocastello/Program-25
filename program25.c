#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;
    int i;
    
    ptr = arr; // pointer menunjuk ke elemen pertama
    
    printf("Mengakses array dengan pointer:\n");
    for(i = 0; i < 5; i++) {
        printf("arr[%d] = %d\n", i, *(ptr + i));
    }
    
    printf("\nAlamat setiap elemen:\n");
    for(i = 0; i < 5; i++) {
        printf("Alamat arr[%d] = %p\n", i, ptr + i);
    }
    
    return 0;
}