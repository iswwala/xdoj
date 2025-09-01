#include <stdio.h>
 
void pollute(char a[100][100], int m, int n, int i, int j)
{
    if (a[i][j] == 'P')
    {
        return;
    }
    else
    {
        a[i][j] = 'P';
    }
    for (int k = -1; k <= 1; k++)
    {
        for (int l = -1; l <= 1; l++)
        {
            if ((i + k >= 0 && i + k < m) && (j + l >= 0 && j + l < n) && k * l != 1)
            {
                pollute(a, m, n, i+k, j+l);//不断递归
            }
        }
    }
}
int main()
{
    int m, n;
    char a[100][100];
    scanf("%d", &m);
    scanf("%d", &n);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf(" %c", &a[i][j]);
        }
    }
 
    int sum = 0; 
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] == 'C')
            {
                sum++;
                pollute(a, m, n, i, j);
            }
        }
    }
 
    printf("%d", sum);
 
    return 0;
}