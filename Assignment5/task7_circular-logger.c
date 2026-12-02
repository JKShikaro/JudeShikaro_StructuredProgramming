#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int count = 0;      // Number of valid samples stored
int head = 0;       // Index where next sample will be written
int oldest = 0;     // Index of the oldest sample

void insertSample(int value) {
    buffer[head] = value;
    head = (head + 1) % BUFFER_SIZE;

    if (count < BUFFER_SIZE) {
        count++;
    } else {
        // Buffer full — oldest moves forward
        oldest = (oldest + 1) % BUFFER_SIZE;
    }
}

void printSamples() {
    printf("Stored samples (oldest -> newest): ");
    for (int i = 0; i < count; i++) {
        printf("%d ", buffer[(oldest + i) % BUFFER_SIZE]);
    }
    printf("\n");
}

int main() {
    int value;
    printf("Circular Data Logger (BUFFER_SIZE = %d)\n", BUFFER_SIZE);
    printf("Enter sensor values (enter -1 to stop):\n");

    while (1) {
        printf("Enter value: ");
        scanf("%d", &value);
        if (value == -1)
            break;
        insertSample(value);
        printSamples();
    }

    printf("\nFinal buffer contents:\n");
    printSamples();
    return 0;
}