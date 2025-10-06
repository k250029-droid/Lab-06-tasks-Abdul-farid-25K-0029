#include <stdio.h>
int main(){
    int n,i;
    printf("enter number to print natural numbers in reverse order\n");
    scanf("%d",&n);
    for (i=n; i>=0; i--){
        printf("%d\n", i);
    }
    return 0;
}