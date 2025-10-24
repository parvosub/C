#include <curses.h>
#include <ncurses.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

//  Nsurses function to print a string centered in the terminal
void print_centered(WINDOW *win, int start_row, const char *message); 

// Command line arguments
void cli_input(int argc, char *argv[]); /* formula for command line arguments */ 

// Countdown function to display the countdown in the ncurses window
void countdown(int minutes); 

int minutes;
int main(int argc, char *argv[]) {
    initscr();
    cbreak();
    curs_set(true);

    int rows, cols;
    getmaxyx(stdscr, rows, cols);

    char input[100];
//    mvprintw(0, 0, "Enter time in minutes: "); /*request user input - removed in favor of hard coded time.
    refresh();
//    getnstr(input, sizeof(input) - 1); /* received user input - removed in favor of hard coded time.
    echo();

    int minutes = atoi(input); //atoi changes string to an input
    int start_rows = rows / 2;
    countdown(minutes); // Call the countdown function directly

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
    printf("argc = %d\n", argc);
    if (argc < 2) {               /* number of arguments, including command*/
        fprintf(stderr, "Error: %s requires at least one argument.\n", argv[0]);
    }
        int reps = atoi(argv[1]);                     /*converts from string to int*/
}

//countdown
void countdown(int minutes) {
    int seconds = 0;
    while (minutes > 0 || seconds > 0) {
        clear();
        int rows, cols;
        getmaxyx(stdscr, rows, cols);
        int start_row = rows / 2;
        int start_col = cols / 2;
        mvprintw(start_row, start_col, "%.2d:%.2d", minutes, seconds);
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
    clear();
    int rows, cols;
    getmaxyx(stdscr, rows, cols);
    int start_row = rows / 2;
    int start_col = cols / 2;
    mvprintw(start_row, start_col, "Time to stop: 00:00");
    refresh();
    sleep(1);
}
