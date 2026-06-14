#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void grep_file(FILE *stream, const char *search_term) {
    char *line = NULL;
    ssize_t nread;
    size_t size;
    while ((nread = getline(&line, &size, stream)) != -1) {
        if (strstr(line, search_term) != NULL) {
            printf("%s", line);
        }
    }
    free(line);
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("wgrep: searchterm [file ...]\n");
        return 1;
    }
    const char *search_term = argv[1];
    for (int i = 2; i < argc; i++) {
        FILE *fp = fopen(argv[i], "r");
        if (fp == NULL) {
            printf("wgrep: cannot open file\n");
            return 1;
        }
        grep_file(fp, search_term);
        fclose(fp);
    }
    if (argc == 2) {
        grep_file(stdin, search_term);
    }
}
