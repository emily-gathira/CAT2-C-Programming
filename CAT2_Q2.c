/*
Name: Gathira Emily Wairimu
RegNo: CT101/G/26497/25
Description: working hours in a week and hourly wage
*/

#include<stdio.h> 
int main(){
	float hours, rate, grossPay, tax, netPay;
	
	printf("Enter hours worked in a week: ");
	scanf("%f", &hours);
	printf("Enter hourly wage: ");
	scanf("%f", &rate);
	
	if (hours <= 40){
		grossPay = hours * rate;
	} else {
		float overtime = hours - 40;
		grossPay = (40 * rate) + (overtime * rate * 1.5);
	}
	
	if (grossPay <= 600){
		tax = (0.15 * grossPay);
	} else {
		tax = (0.15 * 600) + (0.20 * (grossPay - 600));
	}
	
	//calc net pay
	netPay = grossPay - tax;
	
	printf("\nGross pay: $%.2f", grossPay);
	printf("\nTaxes: $%.2f", tax);
	printf("\nNet pay: $%.2f\n", netPay);
	
	return 0;
}