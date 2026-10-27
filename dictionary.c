#include <stdio.h>
#include "feature.h"
#include "menu.h"
#define SIZE 100

int userOption(int option);


struct dictionary{
    char word[50];
    char definition[50];
};

struct dictionary data[SIZE];

int main(){
    int user_option =0;
    printf("#####Welcome To Dictionary#####\n");

    printf("1. Add Word\n");
    printf("2. Display Words\n");
    printf("3. Search Words\n");
    printf("4. Delete Words\n");
    printf("5. Update Definition Words\n");
    printf("6. Fav Words\n");
    printf("7. Flash Card\n");
    printf("8. Exit\n");

    printf("Please Enter number:");
    scanf("%d",&user_option);

    userOption(user_option);


    return 0;
}


