#include <stdio.h>

int main(){
    int a; char c; int b;
    int l; char m; int n;
    
    printf("Enter The Dimensions of First Matrix: ");
    scanf("%d%c%d",&a, &c, &b);
    int matrix_1[a][b];
    printf("Enter The Dimensions of Second Matrix: ");
    scanf("%d%c%d",&l, &m, &n);
    int matrix_2[l][n];
    int result [a][n];
    if(b==l){
        printf("The elements of the first matrix:\n");
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
            scanf("%d", &matrix_1[i][j]);} 
        }
        printf("The elements of the second matrix:\n");
        for(int u=0;u<l;u++){
            for(int o=0; o<n; o++){
            scanf("%d", &matrix_2[u][o]);}
        }

        printf("The matrix 1:\n");

        for(int v=0;v<a;v++){
            for(int zz=0; zz<b; zz++){
            printf("%3d", matrix_1[v][zz]);}
            printf("\n");
            }

        printf("The matrix 2:\n");

        for(int w=0;w<l;w++){
            for(int q=0; q<n; q++){
            printf("%3d", matrix_2[w][q]);}
            printf("\n");
            }

        for(int i=0;i<a;i++){
            for(int j=0;j<n;j++){
                result[i][j] = 0;}}

    for(int row = 0; row < a; row++){
        for(int col = 0; col < n; col++){
            for(int k = 0; k < b; k++){
                result[row][col] += matrix_1[row][k] * matrix_2[k][col];}}}}

printf("Result matrix:\n");
for(int i=0;i<a;i++){
    for(int j=0;j<n;j++){
        printf("%3d ", result[i][j]);}
    printf("\n");
}

return 0;
}