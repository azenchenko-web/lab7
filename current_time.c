#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    const char *home = getenv("HOME");
    char path[512];
    snprintf(path, sizeof(path), "%s/current_time.log", home ? home : "/tmp");

    FILE *f = fopen(path, "a");
    if (f == NULL) {
        perror("fopen");
        return 1;
    }

    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    char buf[64];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", t);

    fprintf(f, "Поточний час: %s\n", buf);
    fclose(f);
    return 0;
}