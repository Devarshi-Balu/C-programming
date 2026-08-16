#include <stdio.h> 

int main(void){
    int a, b; 
    int gcd; 

    scanf("%d %d", &a, &b);

    if (a < b){
        int temp = a; 
        a = b;
        b = temp;
    }

    while (b != 0){
        int temp = a; 
        a = b; 
        b = temp % b; 
    }
    
    gcd = a;
    printf("The gcd of (%d, %d) numbers is : %d", a, b, gcd);
}