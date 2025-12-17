// utils2.c
// Cài đặt sumArray_while dùng vòng lặp while

#include "utils.h"

int sumArray_while(const int *arr, size_t length) {
    // Nếu số phần tử không hợp lệ hoặc con trỏ mảng NULL, trả về 0
    if (arr == NULL || length == 0) {
        return 0;
    }

    int sum = 0;
    size_t i = 0;

    while (i < length) {
        sum += arr[i];
        ++i;
    }

    return sum;
}

// maxValue2: tìm max dùng vòng lặp while
int maxValue2(const int *arr, size_t length) {
    if (arr == NULL || length == 0) {
        return -1;
    }

    int max = arr[0];
    size_t i = 1;

    while (i < length) {
        if (arr[i] > max) {
            max = arr[i];
        }
        ++i;
    }

    return max;
}


