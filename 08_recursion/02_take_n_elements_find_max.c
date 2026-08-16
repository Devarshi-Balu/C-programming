#include <stdio.h>
// #include <stdlib.h>
// #define max(a, b) (a > b ? a : b)

int max(int a, int b){
    return (a > b)? a: b;
}

// dangerous use case of a macro !!!
// !!! stdlib max function is a macro not a function !!!

void printAllElementsOfArray(int* arr, int n){
    printf("Elements of the array: ");
    for (int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int findMaxElement(int* arr, int n){
    if (n == 0){
        return -99999;
    }
    return max(arr[0], findMaxElement(arr+1, n-1));
}

int take_n_elements_printMax(int n){
    printf("---------------------------------- \n");
    int x;
    if (n == 0){
        return -999999;
    }

    scanf_s("%d", &x);
    printf("The input values for n = %d, is %d \n", n, x);
    if (n == 1){
        return x;
    }
    int recursive_max = take_n_elements_printMax(n-1);
    return max(x, recursive_max);
}

int take_n_elements_printMax_buggy(int n){
    printf("\n ------------------------------- \n");
    int x;
    if (n == 0){
        return -999999;
    }

    scanf_s("%d", &x);
    printf("The input value for n = %d, is %d \n", n, x);
    if (n == 1){
        return x;
    }
    return max(x, take_n_elements_printMax_buggy(n-1));
}

int main(){
    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 2000, 12, 13, 14, 15, 200};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target = arr[5];

    printf("The max interger is : %d", take_n_elements_printMax_buggy(4));
}
