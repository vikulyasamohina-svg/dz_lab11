#include <stdio.h>
#include <locale.h>

#define N 10

int main()
{
    setlocale(LC_CTYPE, "RUS");

    int A[N];
    int index = -1;

    printf("Введите элементы массива:\n");

    // Ввод элементов массива
    for (int i = 0; i < N; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%d", &A[i]);
    }

    // Поиск первых двух соседних одинаковых элементов
    for (int i = 0; i < N - 1; i++)
    {
        if (A[i] == A[i + 1])
        {
            index = i;
            break;
        }
    }

    // Вывод результата
    if (index != -1)
    {
        printf("\nПервое совпадение: %d и %d\n",
               A[index], A[index + 1]);

        printf("Индекс первого элемента: %d\n", index);
        printf("Позиция первого элемента: %d\n", index + 1);
    }
    else
    {
        printf("\nСоседних одинаковых элементов нет.\n");
    }

    return 0;
}