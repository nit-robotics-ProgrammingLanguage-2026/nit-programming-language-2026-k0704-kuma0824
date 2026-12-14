#include <stdio.h>

int addEvenNumber(int number);

int main(void)
{
    int inputNumber;
    int total = 0;

    scanf("%d", &inputNumber);

    if (inputNumber < 1 || inputNumber > 10)
    {
        printf("NG");
        return 0;
    }

    for (int count = 1; count <= inputNumber; count++)
    {
        total = addEvenNumber(count * 2);
    }

    printf("%d", total);

    return 0;
}

int addEvenNumber(int number)
{
    // static変数は関数の呼び出しが終わっても値を保持する
    static int accumulatedTotal = 0;

    // 呼び出されるたびに受け取った偶数を加算する
    accumulatedTotal += number;

    return accumulatedTotal;
}
