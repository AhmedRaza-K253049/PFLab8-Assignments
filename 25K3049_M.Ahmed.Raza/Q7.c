#include <stdio.h>
int main(){
    int start, end,  prime;
    printf("Enter number till which you want prime numbers: ");
    scanf("%d", &end);
    printf("Enter number from which you want prime numbers: ");
    scanf("%d", &start);

    for(int i = start; i <= end; i++){
        if(i < 2){
            continue;
        }
        prime = 1;
        for(int j = 2; j <= i/2; j++){
            if(i % j == 0){
                prime = 0;
                break;
            }
        }
        if(prime == 1){
            printf("%d ", i);
        }
    }
}