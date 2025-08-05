#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

// Adjustable number of robots
#define NUM_ROBOTS 5

sem_t corridor; 
sem_t mutex;

// Function to simulate the robot behavior
void* robot_routine(void* arg) {
    int id = *((int*)arg);
    free(arg);

    // The robots are preparing
    sem_wait(&mutex);
    printf("Robot %d is preparing.\n", id);
    sem_post(&mutex);

    // Attempt entering of the corridor
    sem_wait(&corridor);

    // Once inside the corridor, prints the robot ID that has entered
    sem_wait(&mutex);
    printf("Robot %d has entered the corridor.\n", id);
    sem_post(&mutex);

    sleep(1); // Simulates how long the robot takes in the corridor (1 is a small corridor)

    // For exiting the corridor, prints that the robot has exited
    sem_wait(&mutex);
    printf("Robot %d has exited the corridor.\n", id);
    sem_post(&mutex);

    sem_post(&corridor);

    return NULL;
}

// Main function to create and manage the robot threads
int main() {
    pthread_t robots[NUM_ROBOTS];

    // Initialize the semaphores (1 corridor at a time, 1 for printing)
    sem_init(&corridor, 0, 1);
    sem_init(&mutex, 0, 1);

    // Creates the robot threads
    for (int i = 0; i < NUM_ROBOTS; i++) {
        int* id = malloc(sizeof(int));
        *id = i + 1;
        pthread_create(&robots[i], NULL, robot_routine, id);
    }

    // Wait for all robots to finish
    for (int i = 0; i < NUM_ROBOTS; i++) {
        pthread_join(robots[i], NULL);
    }

    // Cleanups up the semaphores, 'destroy' to free the semaphore resources
    sem_destroy(&corridor);
    sem_destroy(&mutex);

    return 0;
}
