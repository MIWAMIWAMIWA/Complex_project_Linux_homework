#include <stdio.h>
#include "convert.h"

int main() {
    char buffer[1024];
    printf("Enter text (max 1024) to convert all to uppercase: ");
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        to_upper(buffer);
        printf("Result: %s", buffer);
    }
    return 0;
}