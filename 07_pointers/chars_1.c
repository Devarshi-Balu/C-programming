#include <stdio.h>

int main() {
    int arr[20] = {0};

    for (int i = 0; i < 20; i++) {
        arr[i] = i;
    }
    printf("%llu\n", sizeof(arr));
    printf("%i\n", (arr+1)[0]);
    printf("%i\n", (arr+2)[0]);
    printf("%i\n", (arr+3)[0]);
}
