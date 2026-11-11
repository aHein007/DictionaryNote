#ifndef MENU
#define MENU
#include "feature.h"

int userOption(int option){
     switch(option){
        case 1:
        addWord();
        break;
        case 2:
        displayWords();
        break;
        case 3:
        searchWords();
        break;
        case 4:
        printf("this is delete word");
        break;
        case 5:
        printf("this is update word");
        break;
        case 6:
        printf("this is fav word");
        break;
        case 7:
        printf("this is flash card");
        break;
        default:
        printf("this is exit");
        break;

    }

    return option;
   }

   
#endif