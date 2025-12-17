// utils.h
// Khai báo các hàm sumArray được cài đặt theo nhiều cách khác nhau

#ifndef UTILS_H
#define UTILS_H

#include <stddef.h>

// Cộng các phần tử của mảng bằng vòng lặp for
int sumArray_for(const int *arr, size_t length);

// Cộng các phần tử của mảng bằng vòng lặp while
int sumArray_while(const int *arr, size_t length);

// Cộng các phần tử của mảng bằng đệ quy
int sumArray_recursive(const int *arr, size_t length);

// Tìm giá trị lớn nhất trong mảng - phiên bản chuẩn (dùng for)
int maxValue(const int *arr, size_t length);

// Các phiên bản maxValue khác nhau để benchmark
int maxValue1(const int *arr, size_t length); // dùng for
int maxValue2(const int *arr, size_t length); // dùng while
int maxValue3(const int *arr, size_t length); // dùng đệ quy

#endif // UTILS_H


