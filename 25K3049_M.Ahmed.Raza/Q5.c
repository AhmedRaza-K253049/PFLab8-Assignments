#include <stdio.h>
int main(){
    int rows, colums;
    printf("How many rows and colums do you want the array to have ?\n");
    scanf("%d %d", &rows, &colums);

    int array1[rows][colums], array2[colums][rows];
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < colums; j++){
            printf("Enter first array row %d column %d value: ", i + 1, j + 1);
            scanf("%d", &array1[i][j]);
        }
    }
    printf("\n");
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < colums; j++){
            array2[j][i] = array1[i][j];
        }
    }
    for(int i = 0; i < colums; i++){
        for(int j = 0; j < rows; j++){
            printf("%d ", array2[i][j]);
        }
    printf("\n");
    }
}