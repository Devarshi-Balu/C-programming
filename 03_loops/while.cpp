#include <stdio.h> 

int main(){
    int a; 
    int sum = 0;

    scanf_s("%d", &a); 
    while (a != -1){
        sum += a; 
        scanf_s("%d", &a);
    }
    printf("The sum of the numbers is: %d", sum);
}