#include <stdio.h> 

int main(){
    int a, b;
    int A, B;
    scanf_s("%d %d", &a, &b); 
    A = a; 
    B = b;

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
    int hcf = a; 
    int lcm = A * B / (hcf);

    printf("HCF of the two numbers (%d, %d) is : %d \n", A, B, hcf);
    printf("LCM of the two numbers (%d, %d) is : %d \n", A, B, lcm);
}