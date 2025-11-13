#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "bcdac";
    char chars[100];   
    int counts[100];  
    int n = 0;         
    printf("%s\n", str);
    for (int i = 0; i < strlen(str); i++) {
        char c = str[i];
        int found = 0;
        for (int j = 0; j < n; j++) {
            if (chars[j] == c) {
                counts[j]++;  
                found = 1;
                break;
            }
        }
        if (!found) {
            chars[n] = c;
            counts[n] = 1;
            n++;
        }
    }
    for (int i = 0; i < n; i++) {
        printf("%c: %d\n", chars[i], counts[i]);
    }
    return 0;
}

