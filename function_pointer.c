#include <stdio.h>
void hello() {
    printf("Hello\n");
}
void start() {
    printf("Start\n");
}
void stop() {
    printf("Stop\n");
}
void (*State[])() = {
    hello,
    start,
    stop
};
int main() {
    int command;
    printf("Enter command: ");
    scanf("%d", &command);
    if (command >= 0 && command <= 2) {
    State[command]();
    }
    else {
        printf("Invalid Command.");
    }
    return 0;
}