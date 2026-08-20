#include <stdio.h>
#include <string.h>

int main() {
    char s[100];  // buffer for input string
    // Read a line of text including spaces
    fgets(s, sizeof(s), stdin);

    // Print the required output
    printf("Hello, World!\n");
    printf("%s", s);

    return 0;
}
