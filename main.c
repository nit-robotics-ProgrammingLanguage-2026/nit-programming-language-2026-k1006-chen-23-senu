#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n <= 0) {
        printf("Invalid\n");
        return 0;
    }

    // 必要なメモリのサイズを確認する
    if ((size_t)n > SIZE_MAX / sizeof(int)) {
        return 1;
    }

    // n個分の整数配列を動的に確保する
    int *values = malloc((size_t)n * sizeof(int));

    if (values == NULL) {
        return 1;
    }

    // 整数を配列に読み込む
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            free(values);
            return 1;
        }
    }

    // 最小値、最大値、合計を初期化する
    int min = values[0];
    int max = values[0];
    long long sum = values[0];

    for (int i = 1; i < n; i++) {
        if (values[i] < min) {
            min = values[i];
        }

        if (values[i] > max) {
            max = values[i];
        }

        sum += values[i];
    }

    // 平均値を計算して出力する
    double avg = (double)sum / n;

    printf("min=%d max=%d avg=%.2f\n", min, max, avg);

    // 確保したメモリを解放する
    free(values);

    return 0;
}