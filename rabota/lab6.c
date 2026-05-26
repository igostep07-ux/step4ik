#include <stdio.h>
#define N 3  // количество строк
#define K 4  // количество столбцов

void max_na_min()
{
int x[N][K];
int i, j;
int sum[N];
int max_sum_idx, min_sum_idx;
int temp[K];

printf("¬ведите %d чисел через пробел или Enter:\n", N*K);

// ввод массива
for( i = 0; i < N; i++ )
for( j = 0; j < K; j++ )
scanf("%d", &x[i][j]);

// вычисление суммы строк
for( i = 0; i < N; i++ )
{
sum[i] = 0;
for( j = 0; j < K; j++ )
sum[i] = sum[i] + x[i][j];
}

// поиск строки с максимальной суммой
max_sum_idx = 0;
for( i = 1; i < N; i++ )
if( sum[i] > sum[max_sum_idx] )
max_sum_idx = i;

// поиск строки с минимальной суммой
min_sum_idx = 0;
for( i = 1; i < N; i++ )
if( sum[i] < sum[min_sum_idx] )
min_sum_idx = i;

// обмен строк
if( max_sum_idx != min_sum_idx )
{
for( j = 0; j < K; j++ )
{
temp[j] = x[max_sum_idx][j];
x[max_sum_idx][j] = x[min_sum_idx][j];
x[min_sum_idx][j] = temp[j];
}
}

// вывод результата
printf("–езультат:\n");
for( i = 0; i < N; i++ )
{
for( j = 0; j < K; j++ )
printf("%4d ", x[i][j]);
printf("\n");
}

return 0;
}
