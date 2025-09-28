#include<stdio.h>

int main(){
	int hasprerequisite,iscoursefull;
	printf("enter 1 if you have prerequisite and 0 if you don't have:");
	scanf("%d",&hasprerequisite);
	printf("\nenter 0 if course is full and 1 if course is not full:");
	scanf("%d",&iscoursefull);
	
	if(hasprerequisite==1 && iscoursefull==1){
		printf("\nenrolled successfully");
	}
	else if(hasprerequisite==0 && iscoursefull==1){
		printf("\nprerequisite missing");
	}
	else if(hasprerequisite==1 && iscoursefull==0){
		printf("\nCourse is full");
	}
	else if(hasprerequisite==0 && iscoursefull==0){
		printf("\nprerequisite is missing and course is full");
	}
	else{
		printf("\ninvalid");
	}
	return 0;
}
