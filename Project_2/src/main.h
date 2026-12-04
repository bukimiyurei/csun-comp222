#ifdef _WIN32
#include <conio.h>
#else
#include <stdio.h>
#define clrscr() printf("\e[1;1H\e[2J")
#endif

void noHazard(){
    printf("Cycle:\t1\t2\t3\t4\t5\t6\t7\n");
    printf("I1:\tIF\tID\tEX\tMEM\tWB\t-\t-\n");
    printf("I2:\t-\tIF\tID\tEX\tMEM\tWB\t-\n");
    printf("I3:\t-\t-\tIF\tID\tEX\tMEM\tWB\n");
    
    printf("\nTotal Clock Cycles: 7\n\n");
}

void twoHazards(){
    printf("Cycle:\t1\t2\t3\t4\t5\t6\t7\t8\t9\n");
    printf("I1:\tIF\tID\tEX\tMEM\tWB\t-\t-\t-\t-\n");
    printf("I2:\t-\tIF\tID\tST\tST\tEX\tMEM\tWB\t-\n");
    printf("I3:\t-\t-\tIF\tST\tST\tID\tEX\tMEM\tWB\n");
    
    printf("\nTotal Clock Cycles: 9\n\n");
}