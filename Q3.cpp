#include<stdio.h>

int main(){
	int a,b,c,disc;
	printf("\nenter a=");
	scanf("%d",&a);
	printf("\nenter b=");
	scanf("%d",&b);
	printf("\nenter c=");
	scanf("%d",&c);
	
	disc=(b*b)-(4*a*c);

	if (disc > 0){
		printf("\ntwo roots are real");
	}
	else if(disc == 0){
		printf("\none real root");
	}
	else {
		printf("\nroots are imaginary");
	}
	return 0;
}
