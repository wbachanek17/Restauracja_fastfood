#include <stdio.h>
#include <unistd.h>

int main(void) {
    printf("obsluga: PID %d\n", getpid());
    return 0;
}