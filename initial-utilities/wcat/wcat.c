#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <stdbool.h>

int main(int argc, char *argv[]) {
    const size_t buf_size = 1 << 10;
    char buffer[buf_size];

    for (int i = 1; i < argc; i++) {
        FILE *fp = fopen(argv[i], "r");
        if (fp == NULL) {
            printf("wcat: cannot open file\n");
            return 1;
        }
        while (true) {
            if (fgets(buffer, buf_size, fp) == NULL) {
                break;
            }
            printf("%s", buffer);
        }
        fclose(fp);
    }
    return 0;
}
