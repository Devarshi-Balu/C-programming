#include <stdio.h>

enum DataType {
    int_value,
    int_pointer
};

union Data {
    int value;
    int* pointer;
};

struct ReturnValue {
    enum DataType type;
    union Data data;
};

struct ReturnValue search(int* arr, int n, int target){
    // n = length of array
    // arr is the starting index of the search array
    // target to look for in the array

    if (n == 0) {
        return (struct ReturnValue){int_pointer, {.pointer = NULL}};
    }

    if (arr[0] == target) {
        return (struct ReturnValue){int_pointer, {.pointer = arr}};
    }
}
