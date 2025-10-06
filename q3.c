#include <stdio.h>
int main(){
	int n,n1,Fd,Ld;
	printf("Enter a number\n");
	scanf("%d", &n1);
	n=n1;
	Ld=n1%10;
	for (; n1 >= 10; n1 = n1 / 10){
		
	}
	Fd=n1;
	printf("The first digit is %d\n",Fd);
	printf("The last digit is %d\n",Ld);
	printf("The sum of the first and the last digit is %d\n",Fd+Ld);
	return 0;
}
