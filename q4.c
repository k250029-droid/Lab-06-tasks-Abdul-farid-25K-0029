#include <stdio.h>
int main(){
	int num,i,prime = 1;
	printf("Enter a number:\n");
	scanf("%d", &num);
	if (num<=1){
		printf("this is not a prime number");
	}
	for (i=2;i<=num/2;i++){
		if (num % i==0){
			prime=0;
		}
	}
	if (prime == 1){
		 printf("%d is a prime number.\n", num);
	}
    else{
        printf("%d is not a prime number.\n", num);
    }
	return 0;
}
