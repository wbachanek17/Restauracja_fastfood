#include <stdio.h>
#include <unistd.h>

int main(void) {
    printf("kucharz: PID %d\n", getpid());
    return 0;
}