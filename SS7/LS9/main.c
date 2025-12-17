// main.c
// Demo gọi các hàm sumArray được cài đặt theo nhiều cách khác nhau

#include <stdio.h>
#include "utils.h"

int main(void) {
    int arr[] = {1, 2, 3, 4, 5};
    size_t length = sizeof(arr) / sizeof(arr[0]);

    int sum_for = sumArray_for(arr, length);
    int sum_while = sumArray_while(arr, length);
    int sum_recursive = sumArray_recursive(arr, length);
    int max_val = maxValue(arr, length);

    printf("Sum using for loop      : %d\n", sum_for);
    printf("Sum using while loop    : %d\n", sum_while);
    printf("Sum using recursion     : %d\n", sum_recursive);
    printf("Max value in array      : %d\n", max_val);

    return 0;
}


