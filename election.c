#include <stdio.h>
#define MAX_CANDIDATES 5

int main() {
    int votnum, i, choice;
    
    char *name[MAX_CANDIDATES] = {
        "BJP",
        "INC",
        "AAP",
        "CPI",
        "NOTA"  
    };
    
    int votes[MAX_CANDIDATES] = {0};
    
 
    printf("\t ONLINE INDIAN VOTING SYSTEM\n");
  
    
    printf("Enter number of voters: ");
    scanf("%d", &votnum);

    if (votnum <= 0) {
        printf("Invalid number of voters.\n");
        return 0;
    }
    for (int j = 0; j < MAX_CANDIDATES; j++)
        {
            printf("%d. %s\n", j + 1, name[j]);
        }

    for (i = 1; i <= votnum; i++) 
    {
        printf("\nVoter %d, please cast your vote:", i);
        scanf("%d", &choice);
        if (choice >= 1 && choice <= MAX_CANDIDATES) {
            votes[choice - 1]++;
            printf("Your vote for %s has been recorded.\n", name[choice - 1]);
            printf("----------------------------------------\n");
        } 
        else 
        {
            printf("Invalid. Your vote is counted as NOTA.\n");
            printf("----------------------------------------\n");
            votes[MAX_CANDIDATES - 1]++;
        }
        
    }


    int totvot = 0;
    int maxv = 0;
    int win = -1;
    int tie = 0;

    printf("VOTING SUMMARY\n");

    for (int j = 0; j < MAX_CANDIDATES; j++) {
        printf("%s : %d votes\n", name[j], votes[j]);
        totvot += votes[j];

        if (votes[j] > maxv) {
            maxv = votes[j];
            win = j;
            tie = 0;  
        } else if (votes[j] == maxv && maxv != 0 && j != win) {
            tie = 1;  
        }
    }

    printf("\nTotal votes cast: %d\n\n", totvot);
    printf("ELECTION RESULT\n");
  
    if (totvot == 0) {
        printf("No votes. No result.\n");
    } else if (tie == 1) {
        printf("Result: Tie. No clear winner.\n");
    } else if (win == MAX_CANDIDATES - 1) {
        printf("NOTA Wins. No candidate is elected.\n");
    } else {
        printf("Winner: %s with %d votes.\n",name[win], maxv);
    }

    return 0;
}
