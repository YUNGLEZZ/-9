#include <stdio.h>
#include "matrixfunc.h"

int size(int *rows, int *cols) {
    int r, c;
    if(scanf("%d %d", &r, &c)==2) {
        if((r > SIZE) || (c > SIZE)) {
            return 0;
        } else {
            *rows = r;
            *cols = c;
            return 1;
        }
    }
}
void full(int *matptr, int rows, int cols) {
    int i1;
    for(int r = 0; r < rows; r++) {
        for(int c = 0; c < cols; c++) {
            printf("Введите число: ");
            if(scanf("%d", &i1)==1) {
                *(matptr + r*cols + c) = i1;
                printf("%d | %d | %d | %p\n", r, c,  *(matptr + r*cols + c), (matptr + r*cols + c));
            }
        }
    }
}
void show(int *matptr, int rows, int cols) {
    for(int r = 0; r < rows; r++) {
        for(int c = 0; c < cols; c++) {
            printf("%d | %d | %d | %p\n", r, c, *(matptr + r*cols + c), (matptr + r*cols + c));
        }
    }
}
int kolvo(int *matptr, size_t rows, size_t cols) {
    int s = 0;
    for(int r = 0; r < rows; r++) {
        for(int c = 0; c < cols; c++) {
            if(*(matptr + r*cols + c) > 0) {
                s++;
            }
        }
    }
    return s;
}
void avg(int *matptr, size_t rows, size_t cols, double sum[]) {
    int sum1 = 0;
    for(int c = 0; c < cols; c++) {
        for(int r = 0; r < rows; r++) {
            sum1 += *(matptr + r*cols + c); 
        }
        *(sum + c) = (double)sum1 / rows;
        sum1 = 0;
    }
}
int last(int *matptr, size_t rows, size_t cols, int *pi, int *pj)
{
    int found = 0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (*(matptr + i * cols + j) < 0) {
                *pi = i;
                *pj = j;
                found = 1;
            }
    return found;
}
