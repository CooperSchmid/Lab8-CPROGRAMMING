#include <stdio.h>

int main() {
    int score;

    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        scanf("%d", &score);

        if (score <= 1)
            break;

        printf("\nPossible combinations of scoring plays if a team’s score is %d:\n", score);

        // Iterate through all possible combinations
        for (int td8 = 0; td8 * 8 <= score; td8++) {                   // TD + 2pt
            for (int td7 = 0; td7 * 7 <= score; td7++) {               // TD + FG
                for (int td6 = 0; td6 * 6 <= score; td6++) {           // TD only
                    for (int fg = 0; fg * 3 <= score; fg++) {          // Field Goals
                        for (int safety = 0; safety * 2 <= score; safety++) { // Safeties
                            int total = td8 * 8 + td7 * 7 + td6 * 6 + fg * 3 + safety * 2;
                            if (total == score) {
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                       td8, td7, td6, fg, safety);
                            }
                        }
                    }
                }
            }
        }
        printf("\n");
    }

    printf("Program ended.\n");
    return 0;
}

