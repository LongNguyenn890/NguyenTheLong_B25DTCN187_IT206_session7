// utils3.c
// Cài đặt sumArray_recursive dùng đệ quy

#include "utils.h"

static int sumArray_recursive_helper(const int *arr, size_t index, size_t length) {
    if (index >= length) {
        return 0;
    }
    return arr[index] + sumArray_recursive_helper(arr, index + 1, length);
}

int sumArray_recursive(const int *arr, size_t length) {
    // Nếu số phần tử không hợp lệ hoặc con trỏ mảng NULL, trả về 0
    if (arr == NULL || length == 0) {
        return 0;
    }

    return sumArray_recursive_helper(arr, 0, length);
}

// maxValue3: tìm max dùng đệ quy (chia đôi để tránh độ sâu 1,000,000)
static int maxValue3_helper(const int *arr, size_t left, size_t right) {
    if (left == right) {
        return arr[left];
    }

    size_t mid = left + (right - left) / 2;
    int max_left = maxValue3_helper(arr, left, mid);
    int max_right = maxValue3_helper(arr, mid + 1, right);

    return (max_left > max_right) ? max_left : max_right;
}

int maxValue3(const int *arr, size_t length) {
    if (arr == NULL || length == 0) {
        return -1;
    }

    return maxValue3_helper(arr, 0, length - 1);
}


