#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int gcd(int a, int b){
    // assumes a > b;
    if (b==0){
        return a;
    }
    return gcd(b, a%b);
}

int find_max_array_recursive(int* arr, int n){
    if ( n == 0 ){
        return -9999999;
    }
    if ( n == 1 ){
        return arr[0];
    }
    int leftMax = find_max_array_recursive(arr, n/2);
    int rightMax = find_max_array_recursive(arr + n/2, n - n/2);
    return max(leftMax, rightMax);
}

int main(){
    // printf("Gcd of the number: %i", gcd(7, 56));
    int arr[10] = {1, 20, 30, 40, 5, 800, 70, 8, 90, 100};
    int n = sizeof(arr)/sizeof(arr[0]);

    int max_element = find_max_array_recursive(arr, n);
    printf("The max element in the array: %d", max_element);
}
