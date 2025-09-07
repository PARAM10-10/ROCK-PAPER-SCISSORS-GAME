#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>
#include <windows.h>
#include <time.h>

int main()
{
    printf("WELCOME TO ROCK PAPER SCISSORS GAME!");

    srand(time(0));

    int computer;
    int user;

    computer = (rand() % 3) + 1;

    printf("CHOOSE NUMBERS AS INPUT\n");
    printf("1. Rock\n");
    printf("2. Paper\n");
    printf("3. Scissors\n");

    if(computer == 1){
        printf("Computer chose Rock\n");
    }
    else if(computer == 2){
        printf("Computer chose Paper\n");
    }
    else if(computer == 3){
        printf("Computer chose Scissors\n");
    }

    if(user == 1){
        printf("User chose Rock\n");
    }
    else if(user == 2){
        printf("User chose Paper\n");
    }
    else if(user == 3){
        printf("User chose Scissors\n");
    }

    printf("Enter your choice: ");
    scanf("%d", &user);

    if(computer == user){
        printf("Tie\n");
    }
    else if(computer == 1 && user == 2){
        printf("User wins\n");
    }
    else if(computer == 1 && user == 3){
        printf("Computer wins\n");
    }
    else if(computer == 2 && user == 1){
        printf("Computer wins\n");
    }
    else if(computer == 2 && user == 3){
        printf("User wins\n");
    }
    else if(computer == 3 && user == 1){
        printf("User wins\n");
    }
    else if(computer == 3 && user == 2){
        printf("Computer wins\n");
    }

}
