#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(){
    char str[] = "Rikkei Education 2007@gmail.com";
    int count = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            count++;
        }
    }
    printf("So ky tu la chu cai trong chuoi: %d\n", count);
    return 0;
}
