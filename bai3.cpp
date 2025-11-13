#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "Thay Duong dep zai";
    int len = strlen(str);
    char reversed[len + 1];
    for (int i = 0; i < len; i++) {
        reversed[i] = str[len - 1 - i];
    }
    reversed[len] = '\0'; 
    printf("Chuoi ban dau: %s\n", str);
    printf("Chuoi dao nguoc: %s\n", reversed);

    return 0;
}

