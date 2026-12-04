//write your code here..
#include <stdio.h>
int main(){
	int n1;
	if(scanf("%d",&n1) != 1){
		printf("Invalid input\n");
	}

if (n1<10000 || n1>99999)
	{
	printf("Invalid input\n");
	}

else
	{
		int sum = 0;
		int temp = n1;

		while(temp > 0){
			sum += temp % 10;
			temp /= 10;
	}

	printf("%d\n", sum);

	}
	return 0;
}