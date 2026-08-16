#include <stdio.h>

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int a = 10;
    int *ptr_a = &a;


    printf("The size of the array: %llu \n", sizeof(arr));
    printf("The size of the variable a:  %llu \n", sizeof(a));
    printf("The size of the pointer:  %llu \n", sizeof(ptr_a));
    printf("The size of the first pointer of the array: %llu", sizeof(arr));
    printf("The number of elements in an array: %i", (int)(sizeof(arr)/sizeof(arr[0])));
}
