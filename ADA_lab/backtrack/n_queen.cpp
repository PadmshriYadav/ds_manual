#include <stdio.h>
#include <math.h>

int x[10];

void main()
{
    int k, i, n, count = 1;
    int place(int);
    printf("Enter the number of Queens\n");
    scanf("%d", &n);

    if (n == 0 || n == 2 || n == 3)
        printf("No Solution");
    else
    {
        k = 1;
        x[1] = 0;
        while (k)
        {
            x[k] = x[k] + 1;
            while ((x[k] <= n) && (!place(k)))
            {
                x[k] = x[k] + 1;
            }
            if (x[k] <= n)
            {
                if (k == n)
                {
                    printf("Solution %d \n", count++);
                    for (i = 1; i <= n; i++)
                    {
                        for (int j = 1; j <= n; j++)
                        {
                            if (x[i] == j)
                                printf(" Q ");
                            else
                                printf(" * ");
                        }
                        printf("\n");
                    }
                }
                else
                {
                    k = k + 1;
                    x[k] = 0;
                }
            }
            else
            {
                k = k - 1;
            }
        }
    }
}

int place(int p)
{
    int i;
    for (i = 1; i <= p - 1; i++)
    {
        if ((x[i] == x[p]) || (abs(x[i] - x[p]) == (abs(i - p))))
            return 0;
    }
    return 1;
}


/*
1-Queen: 1 solution

2-Queens: 0 solutions

3-Queens: 0 solutions

4-Queens: 2 solutions

5-Queens: 10 solutions

6-Queens: 4 solutions
*/