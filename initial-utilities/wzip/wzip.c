#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

void write_to_stdout(int32_t cnt, char c) {
    static int32_t buffer[1];
    buffer[0] = cnt;
    fwrite(buffer, 4, 1, stdout);
    putchar(c);
}

int main(int argc, char *argv[]) {
    if (argc == 1) {
        printf("wzip: file1 [file2 ...]\n");
        return 1;
    }
    bool first_read = true;
    char prev_char = '\0';
    int sequence_cnt = 0;
    for (int i = 1; i < argc; i++) {
        FILE *stream = fopen(argv[i], "r"); // assume no errors
        if (stream == NULL) {
            return 1;
        }
        char cur_char = '\0';
        while ((cur_char = fgetc(stream)) != EOF) {
            if (!first_read && cur_char != prev_char) {
                write_to_stdout(sequence_cnt, prev_char);
                sequence_cnt = 0;
            }
            first_read = false;
            prev_char = cur_char;
            sequence_cnt++;
        }
        fclose(stream);
    }
    if (sequence_cnt > 0) {
        write_to_stdout(sequence_cnt, prev_char);
    }
}