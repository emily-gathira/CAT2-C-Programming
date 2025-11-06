/*
Name: Gathira Emily Wairimu
RegNo: CT101/G/26497/25
Description: printing elements using a nested for loop
*/

#include<stdio.h> 
int main(){
	int scores[2][4] = {
	{65, 92, 35, 70} ,
	{84, 72, 59, 67}
	};
	int i,j;
	
	printf("Elements of the array are:\n");
	
	for(i = 0; i < 2; i++) {
		for (j = 0; j < 4; j++) {
			printf("%d ", scores[i][j]);
		}
		printf("\n"); //for each row to move in a new line
	}
	
	return 0;
}