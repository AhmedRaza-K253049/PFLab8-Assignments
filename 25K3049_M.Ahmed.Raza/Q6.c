# include <stdio.h>
int main(){
	int array[3][3];
	int saddle, saddlefound;
	int rmin = 0, cmax = 0, index;
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			printf("Enter row %d column %d value: ", i + 1, j + 1);
			scanf("%d", &array[i][j]);
		}
	}
	for(int i = 0; i < 3;i++){
		rmin = array[i][0];
		cmax = array[i][0];
		index = 0;
		for(int j = 1; j < 3;j++){
			if(array[i][j] < rmin){
				rmin = array[i][j];
				index = j;
			}
		}
		saddle = 1;
		for(int k = 0; k < 3; k++){
			if(array[k][index] > rmin){
				saddle = 0;
				break;
			}
		}
		if (saddle){
			printf("\nSaddle point found at position (%d,%d): %d\n", i, index, rmin);
			saddlefound = 1;
		}
	}
	if(!saddlefound){
		printf("\nNo saddle point found in the matrix.\n");
	}
}


