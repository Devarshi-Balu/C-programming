#include <stdio.h>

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
        printf("%i ", arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target = arr[5];

    int* result = linearSearch(arr, n, target);

    // if (result == NULL){
    //     printf("The element not Found");
    // }else {
    //     printf("element is found at the index %i", (int)(result - arr));
    // }
    //
    reverseAnArray(arr, n);
    printAllElementsOfArray(arr, n);
}
