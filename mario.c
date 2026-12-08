#include <stdio.h>
#include <cs50.h>

void print_row(int spaces, int bricks);

int main(void)
{
    // Ввод высоты пирамиды
    int n;
    do
    {
        n = get_int("Высота: ");
    }
    while (n < 1);

    // Выводит пирамиду заданной высоты
    for (int i = 0; i < n; i++)
    {
        // Выводит пробелы и ряд кирпичей (символов #)
        print_row(n - i - 1, i + 1);
    }
}

void print_row(int spaces, int bricks)
{
    // Печатает пробелы
    for (int i = 0; i < spaces; i++)
    {
        printf(" ");
    }

    // Печатает кирпичи
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }

    // Переход на новую строку
    printf("\n");
}
