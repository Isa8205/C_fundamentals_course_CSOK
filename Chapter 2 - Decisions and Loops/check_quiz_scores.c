/* Session 2: if, else-if, switch, for, while, and do-while. */
#include <stdio.h>

enum ResultBand { BELOW_TARGET, ON_TARGET, ABOVE_TARGET };

int main(void) {
    int scores[] = {45, 65, 85};
    int score_count = 3;
    int total_score = 0;
    int index = 0;
    enum ResultBand result_band;

    for (int score_index = 0; score_index < score_count; score_index++) {
        total_score += scores[score_index];
    }

    double mean_score = total_score / (double)score_count;

    if (mean_score < 50) {
        result_band = BELOW_TARGET;
    } else if (mean_score == 50) {
        result_band = ON_TARGET;
    } else {
        result_band = ABOVE_TARGET;
    }

    printf("Scores checked with a while loop: ");
    while (index < score_count) {
        printf("%d ", scores[index]);
        index++;
    }
    printf("\nMean score: %.1f\n", mean_score);

    switch (result_band) {
        case BELOW_TARGET: printf("Result: below the pass mark\n"); break;
        case ON_TARGET: printf("Result: exactly at the pass mark\n"); break;
        case ABOVE_TARGET: printf("Result: above the pass mark\n"); break;
    }

    do {
        printf("A do-while loop runs this message at least once.\n");
    } while (0);

    return 0;
}
