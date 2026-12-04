#include <cstdio>
#include "main.h"

int main(){
    // run menu
    while(true){
        int ANSWER;

        printf("===== Five-Stage Pipeline Simulator =====\n1. Display pipeline without stalls\n2. Display pipeline with two stall cycles\n3. Exit\n");
        printf("Enter your choice: \n");

        scanf("%d", &ANSWER);

        if(ANSWER == 3){
            break;
        }

        if(ANSWER == 1){
            // show no stalls
        }else if(ANSWER == 2){
            // show 2 stalls
        }

    }


    return 0;
}