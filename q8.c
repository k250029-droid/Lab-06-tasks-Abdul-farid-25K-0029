#include <stdio.h>

int main() {
    int i, num;
    printf("Enter 10 integers:\n");
    for (i = 1; i <= 10; i++) {
        scanf("%d\n", &num);
        if (num % 7 == 0){
        	 printf("%d is divisible by 7:\n", num);
		}
           else {
           	printf("%dNot divisible by 7:\n",num);
		   }
    }
    return 0;
}

