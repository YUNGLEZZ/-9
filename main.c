#include <stdio.h>
#include "matrixfunc.h"
#define SIZE 50

int main(void)
{
    int arr[SIZE][SIZE] = {0};
    char b;
    int rows = 0, cols = 0;
    double sum[SIZE] = {0};
    do
    {
        printf("a Задать размер матрицы (строки, столбцы)\n");
        printf("b Заполнить матрицу\n");
        printf("c Представление матрицы (значения, адреса элементов)\n");
        printf("d Вычисление среднего арифметического элементов каждого столбца матрицы\n");
        printf("e Определение количества положительных элементов матрицы\n");
        printf("f Поиск индексов последнего отрицательного элемента матрицы при обходе по строкам\n");
        printf("g Выход\n");
        printf("Выберите пункт: \n");
        if (scanf("%c", &b) != 1)
        {
            break;
        }
        switch (b)
        {
        case 'a':
            printf("Задайте размер матрицы\n");
            if ((size(&rows, &cols)) == 0)
            {
                printf("Ошибка\n");
            }
            else
            {
                printf("Размер успешно задан\n");
            }
            break;
        case 'b':
            full(&arr[0][0], rows, cols);
            break;
        case 'c':
            show(&arr[0][0], rows, cols);
            break;
        case 'd':
            avg(&arr[0][0], rows, cols, sum);
            for (int k = 0; k < cols; k++)
            {
                printf("%f\n", sum[k]);
            }
            break;
        case 'e':
            printf("%d\n", kolvo(&arr[0][0], rows, cols));
            break;
        case 'f':
            int pi, pj;
            if (last(&arr[0][0], rows, cols, &pi, &pj))
            {
                printf("Cтрока %d, столбец %d\n", pi, pj);
            }
            else
            {
                printf("отрицательных нет\n");
            }
            break;
        default:
            break;
        }
    } while (b != 'g');
    return 0;
}