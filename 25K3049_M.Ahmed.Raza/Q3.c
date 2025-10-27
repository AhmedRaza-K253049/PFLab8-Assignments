#include <stdio.h>
int main(){
    int array1[2][2], array2[2][2];
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("Enter first array row %d column %d value: ", i + 1, j + 1);
            scanf("%d", &array1[i][j]);
        }
    }
    printf("\n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j< 2; j++){
            printf("Enter second array row %d column %d value: ", i + 1, j + 1);
            scanf("%d", &array2[i][j]);
        }
    }
    printf("\n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("Sum of row %d column %d of array 1 and array 2 is: ", i + 1, j + 1);
            printf("%d\n", array1[i][j] + array2[i][j]);
        }
    }
}