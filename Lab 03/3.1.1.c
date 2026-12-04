#include<stdio.h>
#include<math.h>

int main(){

	int a, i;
	float value[10];
	float sum = 0, mean, deviation;
	float variation = 0;

	
	printf("Enter the number of values: ");
	scanf("%d", &a);

	printf("Enter values : ");

	for(i = 0; i < a; i++)
	{
		scanf("%f", &value[i]);
		sum = sum+value[i];
	}
	mean = sum / a;
	printf("Mean = %.2f\n", mean);

	for(i = 0; i < a; i++)
		{
			variation = variation + pow(value[i] - mean, 2) / a;
		}
			printf("Variance = %.2f\n", variation);


		deviation = sqrt(variation);
			printf("Deviation = %.2f\n", deviation);

	return 0;
}