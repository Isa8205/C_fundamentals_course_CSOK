/* Session 3: functions, return types, stack memory, and heap memory. */
#include <stdio.h>
#include <stdlib.h>

double calculate_mean(const int scores[], int score_count) {
    int total_score = 0;

    for (int index = 0; index < score_count; index++) {
        total_score += scores[index];
    }

    return total_score / (double)score_count;
}

int *copy_scores_to_heap(const int scores[], int score_count) {
    int *copied_scores = malloc(sizeof(int) * score_count);

    if (copied_scores == NULL) {
        return NULL;
    }

    for (int index = 0; index < score_count; index++) {
        copied_scores[index] = scores[index];
    }

    return copied_scores;
}

int main(void) {
    int stack_scores[] = {60, 70, 80};
    int score_count = 3;
    int *heap_scores = copy_scores_to_heap(stack_scores, score_count);

    if (heap_scores == NULL) {
        printf("Could not reserve memory for scores.\n");
        return 1;
    }

    printf("Mean from stack scores: %.1f\n", calculate_mean(stack_scores, score_count));
    printf("Mean from heap scores: %.1f\n", calculate_mean(heap_scores, score_count));

    free(heap_scores);
    return 0;
}
