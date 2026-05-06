#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// 最小堆插入逻辑，这是我们要让 Agent 推演的核心
void insert(int heap[], int *size, int val) {
    heap[*size] = val;
    int curr = *size;
    while (curr > 0 && heap[curr] < heap[(curr - 1) / 2]) {
        swap(&heap[curr], &heap[(curr - 1) / 2]);
        curr = (curr - 1) / 2;
    }
    (*size)++;
}
