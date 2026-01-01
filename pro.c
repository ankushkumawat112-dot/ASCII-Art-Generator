#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

// Function to generate a star pyramid
void generateStarPyramid(int size) {
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size - i; j++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
}

// Function to generate a heart shape (simple ASCII)
void generateHeart(int size) {
    for (int i = size / 2; i <= size; i += 2) {
        for (int j = 1; j < size - i; j += 2) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        for (int j = 1; j <= size - i; j++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    for (int i = size; i >= 1; i--) {
        for (int j = i; j < size; j++) {
            printf(" ");
        }
        for (int j = 1; j <= (i * 2) - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
}

// Function to generate custom text art (repeats text in a pattern)
void generateCustomText(char text[], int size) {
    int len = strlen(text);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < len; j++) {
            printf("%c ", text[j]);
        }
        printf("\n");
    }
}

// Function for random mode (generates random characters)
void generateRandomArt(int size) {
    srand(time(NULL));
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            char randomChar = (rand() % 94) + 33; // Printable ASCII from ! to ~
            printf("%c ", randomChar);
        }
        printf("\n");
    }
}

int main() {
    int choice, size;
    char text[100];

    printf("Welcome to ASCII Art Generator!\n");
    printf("Choose a pattern:\n");
    printf("1. Star Pyramid\n");
    printf("2. Heart\n");
    printf("3. Custom Text\n");
    printf("4. Random Art\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter the size (e.g., 5-20): ");
    scanf("%d", &size);

    switch (choice) {
        case 1:
            generateStarPyramid(size);
            break;
        case 2:
            generateHeart(size);
            break;
        case 3:
            printf("Enter custom text: ");
            scanf("%s", text);
            generateCustomText(text, size);
            break;
        case 4:
            generateRandomArt(size);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}