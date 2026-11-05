#include <stdio.h>
#include <string.h>
#include <ctype.h>

#ifndef FEATURE
#define FEATURE

int isDigitCheck(char *word);

void addWord(){
    char word[50];
    char def[50];
    int db_count =0;
    int i =0;
    
        //word input
        while(1){
            printf("Please Enter Word:");
            scanf(" %[^\n]",word);
             //show for input result
            puts(word);

            if(isDigitCheck(word) == 1){
                printf("Enter the character word!\n");
                 continue;
            }
            
            break;
        };
        /// definition input
        while(1){
            printf("Enter the definition word:");
            scanf(" %[^\n]",def);

            if(isDigitCheck(def) == 1){
                printf("Enter the character word!\n");
                continue;
            };
            break;
        };
        
        
        //file input
        FILE *fptr = fopen("dictionary.txt","a");
        if(fptr == NULL)
            printf("Your txt file have error");
        else{
            fprintf(fptr,"%s|%s\n",word,def);
             system("cls");
            printf("Your Word have Added successfully !\n");
            fclose(fptr);
        }

        // data show 
        FILE *fptr1 = fopen("dictionary.txt","r");
        
        if(fptr1 == NULL) printf("your txt file have error");

        else{
             printf("####Add word list####\n");
            while(fscanf(fptr1," %[^|]|%[^\n] ",word,def) != EOF){ //[^|] = | မဟုတ်သမျှ စာလုံးအားလုံး ကို ဖတ်ပါ။  [^\n] = newline မဟုတ်သမျှ ကို ဖတ်ပါ၊
                strcpy(data[db_count].word,word);
                strcpy(data[db_count].definition,def);
               
                printf("%d. %s - %s\n",db_count+1,data[db_count].word,data[db_count].definition);
                db_count++;
            }

            fclose(fptr1);
        }
        

        
        
       }
       
        
int isDigitCheck(char *word){
    for(int i =0 ; word[i] != '\0';i++){
            if(isdigit(word[i])){
               return 1;
            }
        }

    return 0;
}


#endif