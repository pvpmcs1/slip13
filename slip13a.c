//Slip13-a

#include <stdio.h>

int main()
{
    int n, i, j, k, L, q;

    printf("Enter number of matrices: ");
    scanf("%d", &n);

    int p[n + 1];

    // Input dimensions
    printf("Enter dimensions array:\n");

    for(i = 0; i <= n; i++)
    {
        scanf("%d", &p[i]);
    }

    int m[n][n];

    // Initialize diagonal elements as 0
    for(i = 0; i < n; i++)
    {
        m[i][i] = 0;
    }

    // Matrix Chain Multiplication
    for(L = 2; L <= n; L++)
    {
        for(i = 0; i < n - L + 1; i++)
        {
            j = i + L - 1;
            m[i][j] = 99999;

            for(k = i; k < j; k++)
            {
                q = m[i][k] + m[k + 1][j]
                    + p[i] * p[k + 1] * p[j + 1];

                if(q < m[i][j])
                {
                    m[i][j] = q;
                }
            }
        }
    }

    printf("\nMinimum number of multiplications = %d\n", m[0][n - 1]);

    return 0;
}


/*Enter number of matrices: 4

Enter dimensions array:
10 20 30 40 30

Minimum number of multiplications = 30000
*/