#include <stdio.h>
#include <string.h>

#define MAX_LEN 101

int main() {
    char username[MAX_LEN];
    int char_count[26] = {0}; // Track distinct characters
    int unique_count = 0;

    // Read input
    scanf("%100s", username);

    // Count unique characters
    for (int i = 0; username[i] != '\0'; i++) {
        if (!char_count[username[i] - 'a']) {
            char_count[username[i] - 'a'] = 1;
            unique_count++;
        }
    }

    // Output result
    if (unique_count % 2 == 0) {
        printf("CHAT WITH HER!\n");
    } else {
        printf("IGNORE HIM!\n");
    }

    return 0;
}

