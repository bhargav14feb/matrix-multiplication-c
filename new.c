#include <stdio.h>
void matrix(int a, char b, int c, int e, char f, int g, int matrixa[a][c], int matrixb[e][g], int result[a][g]);
void matrix(int a, char b, int c, int e, char f, int g, int matrixa[a][c], int matrixb[e][g], int result[a][g]){
    if (c == e)
    {
        printf("Enter the elements for Matrixa:\n");
        for (int i = 0; i < a; i++)
        {
            for (int j = 0; j < c; j++)
            {
                scanf("%d", &matrixa[i][j]);
            }
        }printf("\n");
        printf("Matrixa elements are:\n");
        for (int i = 0; i < a; i++)
        {
            for (int j = 0; j < c; j++)
            {
                printf("%3d ", matrixa[i][j]);
            }
            printf("\n");
        }printf("\n");
        printf("Enter the elements for Matrixb:\n");
        for (int i = 0; i < e; i++)
        {
            for (int j = 0; j < g; j++)
            {
                scanf("%d", &matrixb[i][j]);
            }
        }printf("\n");
        printf("Matrixb elements are:\n");
        for (int i = 0; i < e; i++)
        {
            for (int j = 0; j < g; j++)
            {
                printf("%3d ", matrixb[i][j]);
            }
            printf("\n");
        }printf("\n");

        for (int arow = 0; arow < a; arow++)
        {
            for (int bcol = 0; bcol < g; bcol++)
            {
                for (int k = 0; k < c; k++)
                {
                    result[arow][bcol] += matrixa[arow][k] * matrixb[k][bcol];
                }
            }
        }
    printf("The matrix multiplication of both the matrix:\n");
        for (int i = 0; i < a; i++)
        {
            for (int j=0 ; j < g; j++)
            {
                printf("%3d ", result[i][j]);
            }
            printf("\n");
        }
    }
else {
    printf("Matrix multiplication not possible!\n");
}

}
    int main()
    {
        int a;
        char b;
        int c;
        int e;
        char f;
        int g;

        printf("Enter the dimensions of matrixa:");
        scanf("%d%c%d", &a, &b, &c);
        int matrixa[a][c];

        printf("Enter the dimensions of matrixb:");
        scanf("%d%c%d", &e, &f, &g);
        int matrixb[e][g];
        int result[a][g];
        for (int i = 0; i < a; i++)
        {
            for (int j = 0; j < g; j++)
            {
                result[i][j] = 0;
            }
        }

        matrix(a, b, c, e, f, g, matrixa, matrixb, result);
        return 0;
    }