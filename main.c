#include <stdio.h>
#include <string.h>

int main() {
    char guess[100];
    int score = 0;

    printf("========== GUESS THE COUNTRY ==========\n");
    printf("You will be given 3 difficult clues for each country.\n\n");

    // Country 1
    printf("Country #1\n");
    printf("Clue 1: This country is completely surrounded by another country.\n");
    printf("Clue 2: It is one of the smallest countries in the world.\n");
    printf("Clue 3: It is the headquarters of the Roman Catholic Church.\n");
    printf("Your guess: ");
    scanf(" %[^\n]", guess);

    if (strcmp(guess, "Vatican City") == 0 || strcmp(guess, "vatican city") == 0) {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The answer was Vatican City.\n\n");
    }

    // Country 2
    printf("Country #2\n");
    printf("Clue 1: This country has more than 17,000 islands.\n");
    printf("Clue 2: It is home to Komodo dragons.\n");
    printf("Clue 3: Its capital is Jakarta.\n");
    printf("Your guess: ");
    scanf(" %[^\n]", guess);

    if (strcmp(guess, "Indonesia") == 0 || strcmp(guess, "indonesia") == 0) {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The answer was Indonesia.\n\n");
    }

    // Country 3
    printf("Country #3\n");
    printf("Clue 1: This country is famous for fjords.\n");
    printf("Clue 2: It is one of the world's largest exporters of salmon.\n");
    printf("Clue 3: Its capital is Oslo.\n");
    printf("Your guess: ");
    scanf(" %[^\n]", guess);

    if (strcmp(guess, "Norway") == 0 || strcmp(guess, "norway") == 0) {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The answer was Norway.\n\n");
    }

    printf("========== RESULTS ==========\n");
    printf("Your score: %d/3\n", score);

    if (score == 3)
        printf("Excellent! You're a geography expert!\n");
    else if (score == 2)
        printf("Great job!\n");
    else if (score == 1)
        printf("Not bad. Keep practicing!\n");
    else
        printf("Better luck next time!\n");

    return 0;
}