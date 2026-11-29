//функции 10, 19, 24
#include <stddef.h>
#define SIZE 50
int size(int *rows, int *cols);
void full(int *matptr, int rows, int cols);
void show(int *matptr, int rows, int cols);

int kolvo(int *matptr, size_t rows, size_t cols);
void avg(int *matptr, size_t rows, size_t cols, double sum[]);
int last(int *matptr, size_t rows, size_t cols, int *pj, int *pi);
