/* Session 1: data types, strings, structs, pointers, and enums. */
#include <stdio.h>

enum Statistic { MEAN, MEDIAN, MODE };

struct StudentScore {
    char student_name[20];
    int score;
};

int main(void) {
    struct StudentScore result = {"Amina", 72};
    int second_score = 80;
    int third_score = 90;
    int *score_pointer = &result.score;
    double mean_score = (*score_pointer + second_score + third_score) / 3.0;
    enum Statistic chosen_statistic = MEAN;

    printf("Student: %s\n", result.student_name);
    printf("First score through a pointer: %d\n", *score_pointer);

    if (chosen_statistic == MEAN) {
        printf("Mean score: %.1f\n", mean_score);
    }

    return 0;
}
