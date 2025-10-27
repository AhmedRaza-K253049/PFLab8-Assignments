#include <stdio.h>
int main(){
    int number;
    printf("Till which number do you want multiplication table for: ");
    scanf("%d", &number);
    for(int i = 1; i <= number; i++){
        for(int j = 1; j <= 10; j++){
            printf("%d x %d = %d", i, j, (i*j));
            printf("\n");
        }
        printf("\n");
    }
}