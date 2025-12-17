// utils1.c
// Cài đặt sumArray_for dùng vòng lặp for

#include "utils.h"

int sumArray_for(const int *arr, size_t length) {
    // Nếu số phần tử không hợp lệ hoặc con trỏ mảng NULL, trả về 0
    if (arr == NULL || length == 0) {
        return 0;
    }

    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
        sum += arr[i];
    }
    return sum;
}

// Hàm chuẩn tìm giá trị lớn nhất trong mảng (dùng for)
int maxValue1(const int *arr, size_t length) {
    // Nếu số phần tử không hợp lệ hoặc con trỏ mảng NULL, trả về -1 (mã lỗi đơn giản)
    if (arr == NULL || length == 0) {
        return -1;
    }

    int max = arr[0];
    for (size_t i = 1; i < length; ++i) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// Hàm maxValue "chuẩn" sẽ gọi maxValue1 để dùng chung 1 logic
int maxValue(const int *arr, size_t length) {
    return maxValue1(arr, length);
}


