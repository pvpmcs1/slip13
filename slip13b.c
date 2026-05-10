//Slip13-b

#include <stdio.h>

int main()
{
    int n, i, j, k, length;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    int freq[n + 1];
    int cost[n + 1][n + 1];

    // Input frequencies
    printf("Enter frequencies of keys:\n");

    for(i = 1; i <= n; i++)
    {
        scanf("%d", &freq[i]);
    }

    // Initialize cost for single keys
    for(i = 1; i <= n; i++)
    {
        cost[i][i] = freq[i];
    }

    // Calculate OBST cost
    for(length = 2; length <= n; length++)
    {
        for(i = 1; i <= n - length + 1; i++)
        {
            j = i + length - 1;
            cost[i][j] = 9999;

            int sum = 0;

            for(k = i; k <= j; k++)
            {
                sum += freq[k];
            }

            for(k = i; k <= j; k++)
            {
                int left = (k > i) ? cost[i][k - 1] : 0;
                int right = (k < j) ? cost[k + 1][j] : 0;

                int total = left + right + sum;

                if(total < cost[i][j])
                {
                    cost[i][j] = total;
                }
            }
        }
    }

    printf("\nOptimal Cost of Binary Search Tree = %d\n", cost[1][n]);

    // Complexities
    printf("\nBest Case Time Complexity  = O(log n)");
    printf("\nWorst Case Time Complexity = O(n)");

    return 0;
}

/*Enter number of keys: 3

Enter frequencies of keys:
25 10 20

Optimal Cost of Binary Search Tree = 95

Best Case Time Complexity  = O(log n)
Worst Case Time Complexity = O(n)   */