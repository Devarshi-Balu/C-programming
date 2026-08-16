#include <stdio.h>

void basic_array(){
    int arr[10];

    for (int i = 0; i < 10; i++){
        arr[i] = i + 1;
    }

    // printf("%i \n", *arr);
    // printf("%i \n", *(arr+1));

    printf("%p \n", arr);
    printf("%p \n", arr+1);

    printf("%i", arr[9]);
}

int read_chars_into_array(char* arr, int size){
    for (int i = 0; i < size; i++){
        char ch;
        scanf_s("%c", &ch);
        if (ch == EOF){
            return i-1;
        }else{
            arr[i] = ch;
        }
    }
    return size-1;
}

void read_chars_print_reverse(){
    char chars[100];
    int lastIndex = read_chars_into_array(chars, 100);
    // printing the characters in reverse
    for (int i = lastIndex; i >= 0; i--){
        printf("%c", chars[i]);
    }
}

void string_chars(){
    char str[] = "I am Devarshi Balu";

    str[8] = '\0';

    for (int i=0; i<=18; i++){
        putchar(str[i]);
    }

    printf("\n %s", str);
}

void swapValues(int* a, int* b){
    int temp = *(a);
    *a = *b;
    *b = temp;
}


int main(){
    // read_chars_print_reverse();
    // basic_array();
    // string_chars();
    int a = 1;
    int b = 2;

    int arr[] = {1, 2, 3, 4, 5};


    swapValues(&a, &b);

    printf("A=%d, B=%d", a, b);

    return 0;
}
