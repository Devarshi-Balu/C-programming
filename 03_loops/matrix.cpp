#include <stdio.h> 

int main(){
    int n; 
    int sum = 0;
    printf("Enter the order of the matrix: ");
    scanf_s("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter the row-%d elements: ", i); 
        for (int j = 0; j < n; j++){
            int k;
            scanf_s("%d", &k);
            sum += k;
        }
    }
    printf("The sum of the number is : %d", sum);
}