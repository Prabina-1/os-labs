#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

char log_buffer[50];
int log_index = 0;

void *writer(void *arg) {
    char id = *(char *)arg;
    for (int i = 0; i < 5; i++) {
        int pos = log_index;
        usleep(100);
        log_buffer[pos] = id;
        log_index = pos + 1;
    }
    return NULL;
}

int main(void) {
    pthread_t t[3];
    char ids[3] = {'1', '2', '3'};
    for (int i = 0; i < 3; i++)
        pthread_create(&t[i], NULL, writer, &ids[i]);
    for (int i = 0; i < 3; i++)
        pthread_join(t[i], NULL);
    printf("log_buffer: %s\n", log_buffer);
    printf("log_index : %d (expected 15)\n", log_index);
    return 0;
}
