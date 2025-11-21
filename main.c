#include <stdio.h>

int main() {
    int choice, votesA = 0, votesB = 0, votesC = 0, totalVotes = 0;
    char continueVoting;

    printf("=== Online Voting System Simulation ===\n");

    do {
        printf("\nVote for your candidate:\n");
        printf("1. Candidate A\n");
        printf("2. Candidate B\n");
        printf("3. Candidate C\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: votesA++; break;
            case 2: votesB++; break;
            case 3: votesC++; break;
            default: printf("Invalid choice! Vote not counted.\n");
        }

        totalVotes++;
        printf("Do you want to continue voting? (y/n): ");
        scanf(" %c", &continueVoting);

    } while(continueVoting == 'y' || continueVoting == 'Y');

    printf("\n=== Voting Results ===\n");
    printf("Candidate A: %d votes\n", votesA);
    printf("Candidate B: %d votes\n", votesB);
    printf("Candidate C: %d votes\n", votesC);
    printf("Total Votes Cast: %d\n", totalVotes);

    if (votesA > votesB && votesA > votesC)
        printf("Winner: Candidate A\n");
    else if (votesB > votesA && votesB > votesC)
        printf("Winner: Candidate B\n");
    else if (votesC > votesA && votesC > votesB)
        printf("Winner: Candidate C\n");
    else
        printf("It's a tie!\n");

    return 0;
}
