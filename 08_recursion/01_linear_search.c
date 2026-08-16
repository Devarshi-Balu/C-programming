#include <stdio.h>
// #include <stdlib.h>
#define max(a, b) (a > b ? a : b)


int* linearSearch(int arr[], int n, int target){
    if (n == 0){
        return NULL;
    }else if (arr[0] == target){
        return arr;
    }else {
        return linearSearch(arr+1, n-1, target);
    }
}

void reverseAnArray(int arr[], int n){
    if (n == 0 || n==1 ){
        return;
    }else {
        int temp = arr[0];
        arr[0] = arr[n-1];
        arr[n-1] = temp;
        reverseAnArray(arr+1, n-2);
    }
}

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
    return max(x, take_n_elements_printMax(n-1));
}

int main(){
    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 2000, 12, 13, 14, 15, 200};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target = arr[5];

    int* result = linearSearch(arr, n, target);

    // if (result == NULL){
    //     printf("The element not Found");
    // }else {
    //     printf("element is found at the index %d", (int)(result - arr));
    // }

    // reverseAnArray(arr, n);
    // printAllElementsOfArray(arr, n);
    // int max_element = findMaxElement(arr, n);
    // printf("The maximum element in the array is : %d", max_element);

    printf("The max interger is : %d", take_n_elements_printMax_buggy(4));
}
