#include <stdio.h>
#include <stdlib.h>
#define SIZE 100

int userOption(int option);


struct dictionary{
    char word[50];
    char definition[50];
};

struct dictionary data[SIZE];

#include "menu.h"
#include "feature.h"


int main(){

    while (1)
    {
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
    int result = scanf("%d",&user_option); // result 0 is buffer is have , 1 is not have buffer
        if(result != 1){
            int c;
            while ((c=getchar()) != '\n' && c == EOF);
            printf("\nPlease enter number type!\n");
            continue;
        }
        userOption(user_option);
        return 0;
    }

  
   
}


/*
Loop ရဲ့ condition c != '\n' && c != EOF က “Enter (\n) သို့မဟုတ် input ကုန်ခြင်း (EOF) မတွေ့မချင်း ဆက်ဖတ်ပြီး ပစ်ပါ” လို့ ဆိုလိုတယ်။ Loop body က ; တစ်ခုတည်း (ဘာမှမလုပ်ဘူး)၊ ဖတ်ပြီး ပစ်တာကိုက condition ထဲမှာ ပြီးသွားတာ။

ပြီးရင် buffer က ဗလာ ဖြစ်သွားတယ်။

*/


