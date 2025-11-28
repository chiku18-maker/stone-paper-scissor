#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int rounds, i;
    int playerScore = 0, compScore = 0;
    int player, comp;

    printf("===== Welcome to Stone Paper Scissor Game =====\n");
    printf("How many rounds do you want to play? ");
    scanf("%d", &rounds);

    srand(time(0)); // to generate random computer choices

    for (i = 1; i <= rounds; i++) {

        printf("\nRound %d:\n", i);
        printf("Enter your choice (1 = Stone, 2 = Paper, 3 = Scissor): ");
        scanf("%d", &player);

        comp = (rand() % 3) + 1; // computer choice

        printf("Computer chose: %d\n", comp);

        // Compare choices using simple IF-ELSE
        if (player == comp) {
            printf("Result: Draw!\n");
        }
        else if ((player == 1 && comp == 3) ||
                 (player == 2 && comp == 1) ||
                 (player == 3 && comp == 2)) {

            printf("You win this round!\n");
            playerScore++;
        }
        else {
            printf("Computer wins this round!\n");
            compScore++;
        }
    }

    // Final result
    printf("\n===== Final Score =====\n");
    printf("You: %d | Computer: %d\n", playerScore, compScore);

    if (playerScore > compScore)
        printf("🏆 You are the WINNER!\n");
    else if (compScore > playerScore)
        printf("💻 Computer WINS the game!\n");
    else
        printf("🤝 It's a DRAW!\n");

    return 0;
}
