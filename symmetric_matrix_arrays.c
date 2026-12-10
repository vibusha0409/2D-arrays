
A symmetric matrix is a square matrix that is equal to its own transpose (\(A = A^T\)). In simple terms, the matrix looks identical when flipped across its main diagonal, meaning the element at row i, column j is always equal to the element at row j, column i (\(a_{ij} = a_{ji}\)).

Examples
#include <stdio.h>

int main()
{
    int r, c, i, j, flag = 1;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    int a[r][c];

    printf("Enter matrix elements:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    if(r != c)
    {
        flag = 0;
    }
    else
    {
        for(i = 0; i < r; i++)
        {
            for(j = 0; j < c; j++)
            {
                if(a[i][j] != a[j][i])
                {
                    flag = 0;
                    break;
                }
            }
        }
    }

    if(flag == 1)
        printf("Symmetric matrix");
    else
        printf("Not a symmetric matrix");

    return 0;
}
