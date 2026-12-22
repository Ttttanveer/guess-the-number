
#include <stdio.h>
#include <stdlib.h>
int main(){
    int secret, guess;
    int attempts = 10;
    int count = 0;
    secret = rand() % 101;
    printf("NUMBER GUESSING GAME\n");
    printf("\nGuess a number between 0 and 100.\n");
    printf("You have 10 attempts!\n");
    while (count < attempts){
        printf("\nAttempt %d/10: ", count + 1);
        scanf("%d", &guess);
        count++;
        if (guess == secret){
            printf("\nCorrect! You won!\n");
            printf("Attempts used: %d\n", count);
            break;
        }
        else if (guess < secret){
            printf("Too low! Try higher.\n");
        }
        else{
            printf("Too high! Try lower.\n");
        }
    }
    if (guess != secret){
        printf("\nGame Over!\n");
        printf("The correct number was %d.\n", secret);
    }
    return 0;
}
