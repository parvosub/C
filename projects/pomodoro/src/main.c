#include <curses.h>
#include <ncurses.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

//  Nsurses function to print a string centered in the terminal
void print_centered(WINDOW *win, int start_row, const char *message);

// Command line arguments
void cli_input(int argc, char *argv[]); /* formula for command line arguments */ 

// Countdown function to display the cd_short in the ncurses window
void cd_short(); 
void cd_long();

// main 
int main(int argc, char *argv[]) {
    cli_input(argc, argv);
    initscr();
    cbreak();
    curs_set(true);

    int rows, cols;
    getmaxyx(stdscr, rows, cols);

    char input[100];
    refresh();
    echo();

    int start_rows = rows / 2;
    cd_short(); // Call the cd_short function
    cd_long(); // Calls the cd_long function

    beep(); //system bell

    endwin();

    return 0;
}

//functions
//ncurses window 
void print_centered(WINDOW *win, int start_row, const char *message) {
    int rows, cols;
    getmaxyx(win, rows, cols);  // Get the size of the window

    int start_col = (cols - strlen(message)) / 2; // Calculate the column to start printing
    mvwprintw(win, start_row, start_col, "%s", message); // Print the message at the center
}
//command line arguments
void cli_input(int argc, char *argv[]){
    if (argc < 2) {               /* number of arguments, including command*/
        fprintf(stderr, "Error: %s requires at least one argument.\n", argv[0]);
        exit(1);
    }
        int reps = atoi(argv[1]);                     /*converts from string to int*/
}

//cd_short
void cd_short() {
    int start_row, start_col;
/* ------ work cd_short ------ */
    int minutes = 2;
    int seconds = 0;
    while (minutes > 0 || seconds > 0) {
        clear();
        int rows, cols;
        getmaxyx(stdscr, rows, cols);
        int start_row = rows / 2;
        int start_col = cols / 2;
        mvprintw(start_row, start_col, "Focus: %.2d:%.2d", minutes, seconds);
        refresh();
        sleep(1);

        if (seconds == 0) {
            if (minutes > 0) {
                minutes--;
                seconds = 59;
            } else {
                break;
            }
        } else {
            seconds--;
        }
    }

/* ------ break cd_short ------ */
         minutes = 1;
         seconds = 0;
        while (minutes > 0 || seconds > 0 ){
            clear();
            int rows, cols;
            getmaxyx(stdscr, rows, cols);
            int start_row = rows / 2;
            int start_col = cols / 2;
            mvprintw(start_row, start_col, "Break: %.2d:%.2d", minutes, seconds);
            refresh();
            sleep(1);

            if (seconds == 0) {
                if (minutes > 0) {
                    minutes--;
                    seconds = 59;
                } else {
                    break;
                }
            } else {
                seconds--;
            }
        }
}

//cd_long
void cd_long() {
    int start_row, start_col;
/* ------ work cd_long ------ */
    int minutes = 3;
    int seconds = 0;
    while (minutes > 0 || seconds > 0) {
        clear();
        int rows, cols;
        getmaxyx(stdscr, rows, cols);
        int start_row = rows / 2;
        int start_col = cols / 2;
        mvprintw(start_row, start_col, "Focus: %.2d:%.2d", minutes, seconds);
        refresh();
        sleep(1);

        if (seconds == 0) {
            if (minutes > 0) {
                minutes--;
                seconds = 59;
            } else {
                break;
            }
        } else {
            seconds--;
        }
    }

/* ------ break cd_long ------ */
         minutes = 2;
         seconds = 0;
        while (minutes > 0 || seconds > 0 ){
            clear();
            int rows, cols;
            getmaxyx(stdscr, rows, cols);
            int start_row = rows / 2;
            int start_col = cols / 2;
            mvprintw(start_row, start_col, "Break: %.2d:%.2d", minutes, seconds);
            refresh();
            sleep(1);

            if (seconds == 0) {
                if (minutes > 0) {
                    minutes--;
                    seconds = 59;
                } else {
                    break;
                }
            } else {
                seconds--;
            }
        }
    
/* ------ final message ------ */
    clear();
    int rows, cols;
    getmaxyx(stdscr, rows, cols);
     start_row = rows / 2;
     start_col = cols / 2;
    mvprintw(start_row, start_col, "Time to stop, well done!: 00:00");
    refresh();
    sleep(3);
}
//comment from testing
