#include <stdio.h>
#include <string.h>
#define MAX_LENGTH 100
 
int main() {
    char str[MAX_LENGTH];
    printf("Nhap vao mot chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    int length = strlen(str);
    printf("Chuoi vua nhap: %s\n", str);
    printf("Do dai chuoi: %d\n", length);

    return 0;
}
