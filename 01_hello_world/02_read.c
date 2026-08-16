#include <stdio.h> 

int main(){
    int a; 
    int b; 

    printf("Enter the number a: "); 
    scanf_s("%d", &a);
    
    printf("Enter the number b: "); 
    scanf_s("%d", &b); 
    
    printf("The sum of two numbers is : %d \n", (a + b));
    printf("The difference of two numbers is : %d \n", (a - b));
    printf("The multiplcation of two numbers is : %d \n", (a * b));
    if (b == 0){
        printf("The division is not valid: ");
    }else {
        printf("The quotient of division of two numbers is : %d \n", (a / b));
    }
    return 0;
}