#include <stdio.h>

int main() {
    int i, j;
    int height = 7; // Height of each letter

    // Loop through each row of the grid
    for (i = 0; i < height; i++) {
        
        // --- Letter G ---
        for (j = 0; j < 5; j++) {
            if ((j == 0 && i != 0 && i != height - 1) || 
                ((i == 0 || i == height - 1) && j > 0 && j < 4) || 
                (i == 3 && j >= 2) || 
                (j == 4 && i >= 3)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("  "); // Spacing between letters

        // --- Letter U ---
        for (j = 0; j < 5; j++) {
            if (((j == 0 || j == 4) && i < height - 1) || 
                (i == height - 1 && j > 0 && j < 4)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("  ");

        // --- Letter R ---
        for (j = 0; j < 5; j++) {
            if (j == 0 || 
                ((i == 0 || i == 3) && j < 4) || 
                (j == 4 && i > 0 && i < 3) || 
                (j == i - 2 && i > 2)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("  ");

        // --- Letter V ---
        for (j = 0; j < 5; j++) {
            if (((j == 0 || j == 4) && i < 4) || 
                ((j == 1 || j == 3) && i >= 4 && i < 6) || 
                (j == 2 && i == 6)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("  ");

        // --- Letter I ---
        for (j = 0; j < 5; j++) {
            if (i == 0 || i == height - 1 || j == 2) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("  ");

        // --- Letter R ---
        for (j = 0; j < 5; j++) {
            if (j == 0 || 
                ((i == 0 || i == 3) && j < 4) || 
                (j == 4 && i > 0 && i < 3) || 
                (j == i - 2 && i > 2)) {
                printf("*");
            } else {
                printf(" ");
            }
        }

        // Move to the next line after finishing the row for all letters
        printf("\n");
    }

    return 0;
}