#include<stdio.h>

int main(){
	int age;
	
	printf("welcome to cinema");
	printf("\nenter your age:");
	scanf("%d",&age);
	
	if(age<5){
		printf("Ticket is free");
	}
	else if(age>5 && age<=65){
		printf("you will pay standard price for ticket");
	}
	else if(age>65){
		printf("you will get a discount");
	}
	else{
		printf("invalid age");
	}
	return 0;
}
