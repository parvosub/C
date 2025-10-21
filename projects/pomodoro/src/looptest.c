#include <stdio.h>
#include <ncurses.h>
#include <stdlib.h>
#include <unistd.h>

// function decleration
void cli_input(int argc, char *argv[]); /* formula for command line arguments */ 

//loop test 
int main(int argc, char *argv[]){

      {
        int reps = atoi(argv[1]);                     /*converts from string to int*/
        for (int rep = 0; rep < reps; ++rep){          /* sets countdown to 5 seconds*/
       printf("\n--- focus %d of %d ---\n",rep + 1, reps);          /* output to terminal */
        for (int sec = 5; sec > 0; --sec){
            printf(" %02d\n", sec);
            fflush(stdout);
            sleep(1);
        }
        printf("\n--- break %d of %d ---\n",rep + 1, reps);          /* output to terminal */
        for (int sec = 2; sec > 0; --sec){
            printf(" %02d\n", sec);
            fflush(stdout);
            sleep(1);
            }
        }
    
        printf("Done: %02d\n", 0);
    }

    return 0;
}

//functions
void cli_input(int argc, char *argv[]){
    printf("argc = %d\n", argc);
    if (argc < 2) {               /* number of arguments, including command*/
        fprintf(stderr, "Error: %s requires at least one argument.\n", argv[0]);
    }
        int reps = atoi(argv[1]);                     /*converts from string to int*/
}
