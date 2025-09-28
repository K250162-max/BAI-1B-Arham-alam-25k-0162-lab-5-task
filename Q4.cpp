#include<stdio.h>
#include<string.h>
int main()
{
    char usrname[50];
    int password;

    printf("ENTER your Username : ");
    scanf("%s", usrname);

    printf("ENTER your Password : ");
    scanf("%d", &password);

    if (strcmp(usrname,"Admin")==0 & password==54321){
        printf("\nLOGIN into the Account.");
    }
    else if (strcmp(usrname,"Admin")==0 & password!=54321){
        printf("\n\"Incorrect Password.\"");
    }
    else if (strcmp(usrname,"Admin")!=0 & password==54321){
        printf("\n\"Username NOT Found.\"");
    }
    else {
        printf("\nINVALID USERNAME & PASSWORD.");
    }

    return 0;
}
