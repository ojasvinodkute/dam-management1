#include <stdio.h>

int main() {
    int ch;
    printf("WELCOME TO DAM MANAGEMENT\n");
    printf("press 0 to release water from dam\n");
    printf("press 1 to stop releasing water from dam\n");
    scanf("%d", &ch);  

    if (ch == 0) {
        printf("you have pressed 0\nwater will be released from dam in few seconds...");
    } 
    else if (ch == 1) {
        printf("you have pressed 1.\nwater has been stopped from releasing out of dam...");
    }
    else {
        printf("Invalid Choice");
    }
    printf("\n-----thank you-----");
    return 0;
}
