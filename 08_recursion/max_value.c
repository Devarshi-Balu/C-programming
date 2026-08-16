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

int main(){
    printf("Gcd of the number: %i", gcd(7, 56));
}
