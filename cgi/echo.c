#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *method = getenv("REQUEST_METHOD");
    char *query = getenv("QUERY_STRING");
    char *content_length_str = getenv("CONTENT_LENGTH");

    int content_length = 0;

    if (content_length_str != NULL) {
        content_length = atoi(content_length_str);
    }

    printf("Content-Type: application/json\r\n\r\n");

    printf("{\n");
    printf("  \"method\": \"%s\",\n", method ? method : "");
    printf("  \"query\": \"%s\",\n", query ? query : "");

    printf("  \"body\": \"");

    for (int i = 0; i < content_length; i++) {
        int c = getchar();
        if (c == '"') {
            printf("\\\"");
        } else {
            putchar(c);
        }
    }

    printf("\"\n");
    printf("}\n");

    return 0;
}