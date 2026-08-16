#include <stdio.h>
#include <stdlib.h>

int* linearSearch(int* arr, int n, int target){
    if (n == 0){
        return NULL;
    }else if (arr[0] == target){
        return arr;
    }else {
        return linearSearch(arr+1, n-1, target);
    }
}

int main(){
    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target = arr[5];

    int* result = linearSearch(arr, n, target);

    if (result == NULL){
        printf("The element not Found");
    }else {
        printf("element is found at the index %i", (int)(result - arr));
    }
}
