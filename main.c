#include <stdio.h>
#include <stdbool.h>
#include "main.h"

#ifndef UNIT_TEST
int main() {
    int length = 1;
    int width = 1;
    bool continueProgram = true;

    while (continueProgram) {
        printWelcomeMenu();
        printOptions();

        int menuInput;
        menuInput = getIntInput("Enter menu option number:");

        switch (menuInput) {
            case 1:
                printf("\nThe Rectangle has a length of %i and a width of %i\n\n", length, width);
                break;

            case 2:
                setLength(getIntInput("Enter new length:"), &length);
                break;

            case 3:
                setWidth(getIntInput("Enter new width:"), &width);
                break;

            case 4:
                printf("\nThe Rectangle perimeter is %i\n\n", getPerimeter(&length, &width));
                break;

            case 5:
                printf("\nThe Rectangle area is %i\n\n", getArea(&length, &width));
                break;

            case 6:
                continueProgram = false;
                break;

            default:
                printf("\nInvalid menu option.\n\n");
                break;
        }
    }

    return 0;
}
#endif

void setLength(int input, int *length) {
    if (input >= 1 && input <= 99) {
        *length = input;
    }
}

void setWidth(int input, int *width) {
    if (input >= 1 && input <= 99) {
        *width = input;
    }
}

int getPerimeter(int *length, int *width) {
    return 2 * (*length + *width);
}

int getArea(int *length, int *width) {
    return (*length) * (*width);
}

void printWelcomeMenu() {
    printf("***************************\n");
    printf("**     Welcome to       **\n");
    printf("**    Assignment 02     **\n");
    printf("***************************\n");
}

void printOptions() {
    printf("1. Get Rectangle Length & Width\n");
    printf("2. Change Rectangle Length\n");
    printf("3. Change Rectangle Width\n");
    printf("4. Get Rectangle Perimeter\n");
    printf("5. Get Rectangle Area\n");
    printf("6. Exit\n");
}

int getIntInput(char message[]) {
    int input;
    int scannedValues;

    printf("%s ", message);
    scannedValues = scanf("%i", &input);

    while (scannedValues != 1) {
        while (getchar() != '\n');
        printf("Invalid input. %s ", message);
        scannedValues = scanf("%i", &input);
    }

    return input;
}