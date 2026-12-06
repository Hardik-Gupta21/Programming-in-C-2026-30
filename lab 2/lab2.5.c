#include<stdio.h>
int main(){
	int a,b;
	scanf("%d",&a);
	int sum=0;
	if(a>9999 && a<100000){
		while(a>0){
		b=a%10;
		sum=sum+b;
		a=a/10;
		}
	printf("%d",sum);
}

	else 
		printf("Invalid input\n");
	return 0;
}