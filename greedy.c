#include <cs50.h>
#include <stdio.h>
int main()
{ // code for greedy algo ..
    int owe, sum1 = 0, sum2 = 0, sum3 = 0, sum4 = 0, sum5 = 0;
    printf("how much I ow you:");
    scanf("%d", &owe);
    while (true)
    {
        if (owe >= 50)
        {
            owe = owe - 50;

            sum1 = sum1 + 1;
        }
        else
            break;
    }
    while (true)
    {
        if (owe >= 25)
        {
            owe = owe - 25;

            sum2 = sum2 + 1;
        }
        else
            break;
    }
    while (true)
    {
        if (owe >= 10)
        {
            owe = owe - 10;

            sum3 = sum3 + 1;
        }
        else
            break;
    }

    while (true)
    {
        if (owe >= 5)
        {
            owe = owe - 5;

            sum4 = sum4 + 1;
        }
        else
            break;
    }
    while (true)
    {
        if (owe >= 1)
        {
            owe = owe - 1;

            sum5 = sum5 + 1;
        }
        else
            break;
    }
    printf("you will get $50 %d times ,$25 %dtimes,$10 %d time ,$5 %d times and $1 %d times", sum1,
           sum2, sum3, sum4, sum5);
    return 0;
}
