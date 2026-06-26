#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int heads = 0;
    int tails = 0;
    int i;
    int HorT;
    char name[10];

    printf("Who are you?\n> ");
    scanf("%s",name);
    printf("Hello, %s!\n",name);


    printf("Tossing a coin...\n");

    srand((unsigned int)time(NULL));
    for(i=0;i<3;i++){
        printf("Rounds %d: ",i+1);
        HorT = rand() %2;
        if(HorT == 0){
           printf("Heads\n");
           heads++;
        }
        else{
           printf("Tails\n");
           tails++;
        }
    }

    printf("Heads: %d, Tails: %d\n",heads,tails);
    if(heads>tails){
        printf("%s won!\n",name);
    }
    else{
        printf("%s lost!\n",name);
    }
    return 0;
}