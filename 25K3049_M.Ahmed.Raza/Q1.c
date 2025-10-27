#include <stdio.h>
int main(){
    char array1[5];
    char array2[5];
    for(int i = 0; i <= 5; i++){
        for(int j = 0; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
}