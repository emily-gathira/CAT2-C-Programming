/*
Name: Gathira Emily Wairimu
RegNo: CT101/G/26497/25
Description: Integers and writing results in a different file
*/

#include<stdio.h> 
#include<stdlib.h> 

int main(){
	FILE * fe;
	fe = fopen("input.txt", "w");
	if (fe == NULL){
		printf("Error occured, could not open input.txt for writing..\n");
		return 1;
	}
	printf("Please enter 10 integers: \n");
	
	//using loop to get 10 numbers from user
	int i;
	 for(i = 0; i < 10; i++ ) {
		int number;
		printf("Enter integer %d: ", i + 1);
		scanf("%d", &number);
		
		fprintf(fe, "%d \n", number);
	}
	
	//close file
	fclose(fe);
	printf("10 integers have been written to input.txt. \n\n");
	
	//reading from input.txt to calculate sum and average
	fe = fopen("input.txt", "r");
	if (fe == NULL){
		printf("Error occured, could not open input.txt for reading.\n");
		return 1;
	}
	
	FILE * fl;
	fl = fopen("output.txt", "w");
	if (fl == NULL){
		printf("Error occured, could not open output.txt for writing.\n");
		fclose(fe);
		return 1;
	}
	int number, sum = 0, count = 0;
	
	while (fscanf(fe, "%d", &number) == 1){
		sum += number;
		count++;
	}
	float average = (float)sum / count;
	
	fprintf(fl, "Sum of the numbers: %d\n", sum);
	fprintf(fl, "Average of the numbers: %.2f\n", average);
	
	//close both files
	fclose(fe);
	fclose(fl);
	
	printf("sum and average have been calculated and written to output.txt.\n\n");
	
	fe =fopen("input.txt","r");
	if(fe ==NULL){
		printf("Error occured, could not open input.txt.\n");
		return 1;
	}
	
	printf("--- Contents of input.txt ---\n");
	char buffer[255];
	while (fgets(buffer, 255, fe) != NULL){
		printf("%s", buffer);
	}
	
	fl = fopen("output.txt", "r");
	if(fl == NULL){
		printf("\nError occured, could not open output.txt.\n");
		return 1;
	}
	
	printf("\n--- Contents of output.txt ---\n");
	while (fgets(buffer, 255, fl) != NULL){
		printf("%s", buffer);
	}
	fclose(fl);
	
	return 0;
	
}

















