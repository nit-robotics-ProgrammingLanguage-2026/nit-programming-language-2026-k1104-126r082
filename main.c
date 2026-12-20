
#include <stdio.h>

int main(void)
{
    int numbers[1000];
    int count;

    if (scanf("%d", &count) != 1)
        return 0;

    if (count < 1 || count > 1000)
        return 0;

    // 配列に整数を読み込む
    for (int index = 0; index < count; index++)
    {
        if (scanf("%d", &numbers[index]) != 1)
            return 0;
    }

    // 最小値を探して順番に並べ替える
    for (int start = 0; start < count - 1; start++)
    {
        int smallest = start;

        for (int current = start + 1; current < count; current++)
        {
            if (numbers[current] < numbers[smallest])
                smallest = current;
        }

        if (smallest != start)
        {
            int temporary = numbers[start];
            numbers[start] = numbers[smallest];
            numbers[smallest] = temporary;
        }
    }

    for (int index = 0; index < count; index++)
    {
        if (index > 0)
            printf(" ");

        printf("%d", numbers[index]);
    }

    printf("\n");
    return 0;
}
