
#include <stdio.h>

int semaphore = 1;   // Binary semaphore (1 = free, 0 = busy)

// Wait operation (P)
void wait()
{
    while (semaphore == 0)
        ;   // Busy waiting
    semaphore = 0;
}

// Signal operation (V)
void signal()
{
    semaphore = 1;
}

// Process function
void process(int p)
{
    wait();
    printf("Process %d entered critical section\n", p);
    printf("Process %d exiting critical section\n", p);
    signal();
}

int main()
{
    int p1, p2;

    printf("Enter process 1 number: ");
    scanf("%d", &p1);

    printf("Enter process 2 number: ");
    scanf("%d", &p2);

    process(p1);
    process(p2);

    return 0;
}
