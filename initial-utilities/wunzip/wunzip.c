#include <stdio.h>
#include <stdint.h>
#include <string.h>

void unzip(char buffer[5]) {
    int32_t cnt = 0;
    memcpy(&cnt, buffer, 4);
    char c = buffer[4];
    for (int i = 0; i < cnt; i++) {
        putchar(c);
    }
}

void add_to_buffer(char buffer[5], char byte, int *buffer_fill) {
    if (*buffer_fill == 5) {
        unzip(buffer);
        *buffer_fill = 0;
    }
    buffer[(*buffer_fill)++] = byte;
    if (*buffer_fill == 5) {
        unzip(buffer);
        *buffer_fill = 0;
    }
}

int main(int argc, char *argv[]) {
    if (argc == 1) {
        printf("wunzip: file1 [file2 ...]\n");
        return 1;
    }
    char buffer[5];
    int buffer_fill = 0;
    for (int i = 1; i < argc; i++) {
        FILE *stream = fopen(argv[i], "r");
        char c = '\0';
        while ((c = getc(stream)) != EOF) {
            add_to_buffer(buffer, c, &buffer_fill);
        }
        fclose(stream);
    }
}