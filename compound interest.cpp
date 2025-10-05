#include <stdio.h>
#include <math.h>
int main() {
	float principal, rate, time, compound_Interest, amount;
	//Input values
	printf("Enter principle amount:");
	scanf("%f",&principal);
	printf("Enter rate of interest:");
	scanf("%f",&rate);
	printf("Enter time (in years):");
	scanf("%f",&time);
	//calculate the compound interest
	amount= principal*pow((1+rate/100),time);
	compound_Interest= amount- principal;
	//output the result
	printf("compound Interest= %.2f\n",compound_Interest);
	return 0;
	
}
