#include <stdio.h>
#include <string.h>
int main() {
   	char str[] = "Hello, welcome to Rikkei Educatinon!";
   	printf("%s\n",str) ;
    char ch;  
    int count = 0;  
    printf("Nhap mot ki tu de tim kiem : ");
    scanf(" %c", &ch);
    for (int i = 0; i < strlen(str); i++) {	
        if (str[i] == ch) {
            count++;
        }
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);
    return 0;
}

