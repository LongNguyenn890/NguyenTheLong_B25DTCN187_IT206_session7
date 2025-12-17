// benchmark.c
// So sánh hiệu năng giữa maxValue1, maxValue2, maxValue3

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "utils.h"

#define N 1000000

int main(void) {
    int *arr = (int *)malloc(N * sizeof(int));
    if (arr == NULL) {
        printf("Failed to allocate memory.\n");
        return 1;
    }

    // Khởi tạo dữ liệu cho mảng
    for (size_t i = 0; i < N; ++i) {
        arr[i] = (int)(i % 1000); // giá trị lặp lại để tránh overflow
    }

    clock_t start, end;
    double cpu_time_used;
    int result1, result2, result3;

    // Đo thời gian maxValue1
    start = clock();
    result1 = maxValue1(arr, N);
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("maxValue1 (for loop)  result = %d, time = %f seconds\n", result1, cpu_time_used);

    // Đo thời gian maxValue2
    start = clock();
    result2 = maxValue2(arr, N);
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("maxValue2 (while)     result = %d, time = %f seconds\n", result2, cpu_time_used);

    // Đo thời gian maxValue3
    start = clock();
    result3 = maxValue3(arr, N);
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("maxValue3 (recursive) result = %d, time = %f seconds\n", result3, cpu_time_used);

    free(arr);
    return 0;
}


