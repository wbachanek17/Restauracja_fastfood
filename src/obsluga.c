#include <stdio.h>
#include <unistd.h>
#include <signal.h>

volatile sig_atomic_t sygnal1 = 0;
volatile sig_atomic_t sygnal2 = 0;
volatile sig_atomic_t ewakuacja = 0;

void obsluz_sygnal(int sig) {
    if (sig == SIGUSR1) {
        sygnal1 = 1;
    } else if (sig == SIGUSR2) {
        sygnal2 = 1;
    } else if (sig == SIGTERM) {
        ewakuacja = 1;
    }
}

int main(void) {
    struct sigaction sa; 
    sa.sa_handler = obsluz_sygnal; 
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;

    if (sigaction(SIGUSR1, &sa, NULL) == -1) perror("sigaction SIGUSR1");
    if (sigaction(SIGUSR2, &sa, NULL) == -1) perror("sigaction SIGUSR2");
    if (sigaction(SIGTERM, &sa, NULL) == -1) perror("sigaction SIGTERM");


    printf("obsluga: PID %d, czekam na sygnaly\n", getpid());

    while (!ewakuacja) {
        if (sygnal1) {
            sygnal1 = 0;
            printf("obsluga: sygnal 1, otwieram kolejna kase\n");
        }
        if (sygnal2) {
            sygnal2 = 0;
            printf("obsluga: sygnal 2, zamykam kase\n");
        }
        sleep(1);
    }

    printf("obsluga: ewakuacja, koncze\n");
    return 0;
}