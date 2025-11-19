#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);

    int star = 1;
    int space = N - 1;

    for (int i = 0; i < N; i++)
    {
        for (int k = 0; k < space; k++)
        {
            printf(" ");
        }

        for (int j = 0; j < star; j++)
        {
            printf("*");
        }

        printf("\n");
        star += 2;
        space--;
    }
 
    star -= 2; 
    space++;  

    for (int i = 0; i < N; i++)
    {
        for (int k = 0; k < space; k++)
        {
            printf(" ");
        }

        for (int j = 0; j < star; j++)
        {
            printf("*");
        }

        printf("\n");
        star -= 2;
        space++;
    }

    return 0;
}
