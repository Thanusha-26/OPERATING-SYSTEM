#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define N 5

sem_t mutex;
sem_t S[N];

int state[N];

#define THINKING 0
#define HUNGRY 1
#define EATING 2

int LEFT(int i) { return (i + N - 1) % N; }
int RIGHT(int i) { return (i + 1) % N; }

void test(int i) {
    if (state[i] == HUNGRY &&
        state[LEFT(i)] != EATING &&
        state[RIGHT(i)] != EATING) {

        state[i] = EATING;
        sleep(2);
        printf("Philosopher %d is Eating\n", i);
        sem_post(&S[i]);
    }
}

void take_forks(int i) {
    sem_wait(&mutex);

    state[i] = HUNGRY;
    printf("Philosopher %d is Hungry\n", i);

    test(i);
    sem_post(&mutex);
    sem_wait(&S[i]);
}

void put_forks(int i) {
    sem_wait(&mutex);

    state[i] = THINKING;
    printf("Philosopher %d is Thinking\n", i);

    test(LEFT(i));
    test(RIGHT(i));

    sem_post(&mutex);
}

void* philosopher(void* num) {
    int i = *(int*)num;
    while (1) {
        sleep(1);
        take_forks(i);
        sleep(1);
        put_forks(i);
    }
}

int main() {
    int i;
    pthread_t thread_id[N];
    int phil[N];

    sem_init(&mutex, 0, 1);

    for (i = 0; i < N; i++)
        sem_init(&S[i], 0, 0);

    for (i = 0; i < N; i++) {
        phil[i] = i;
        pthread_create(&thread_id[i], NULL, philosopher, &phil[i]);
        printf("Philosopher %d is Thinking\n", i);
    }

    for (i = 0; i < N; i++)
        pthread_join(thread_id[i], NULL);

    return 0;
}
