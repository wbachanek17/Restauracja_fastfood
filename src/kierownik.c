#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <signal.h>

int main(void) {
    printf("kierownik: PID %d\n", getpid());
    //tworzenie kucharza 
    switch (fork()){
    case -1:
        perror("fork error");
        exit(1);
    case 0:
        execl("./kucharz", "kucharz", NULL);
        perror("execl kucharz");
        exit(2);
    }
    //tworzenie obslugi 
    pid_t pid_obsluga = fork();
    switch (pid_obsluga) {
    case -1:
        perror("fork error");
        exit(1);
    case 0:
        execl("./obsluga", "obsluga", NULL);
        perror("execl obsluga");
        exit(2);
    }
    sleep(1);
    kill(pid_obsluga, SIGUSR1);
    sleep(1);
    kill(pid_obsluga, SIGUSR2);
    sleep(1);
    kill(pid_obsluga, SIGTERM);
    // wait() zapobiega powstawaniu procesów zombie. Kierownik czeka na zakończenie wszystkich procesów potomnych.
    while (wait(NULL) > 0)
        ;

    printf("kierownik: wszyscy zakończyli\n");
    return 0;

}