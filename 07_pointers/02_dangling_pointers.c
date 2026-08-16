#include <stdio.h>

int* swap(int a){
    int temp = a;
    int* ptr = &temp;
    temp++;
    return ptr;
}

void destroy_stack() {
    int junk[10] = {100, 101, 102, 103, 104, 105, 106, 107, 108, 109};
}

int main(){
    int *ptr2;
    int a = 10;
    int* ptr = swap(a);
    destroy_stack ();
    printf("%d\n", *ptr);
}
