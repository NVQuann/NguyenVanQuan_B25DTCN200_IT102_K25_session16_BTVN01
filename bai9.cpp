#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "hello world, o";
    char ch;
    int i, j = 0;
    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap ky tu muon xoa: ");
    scanf("%c", &ch);
    for (i = 0; i < strlen(str); i++) {
        if (isalpha(str[i]) && str[i] != ch && str[i] != ch + 32 && str[i] != ch - 32) {
            str[j++] = str[i];
        } else if (isspace(str[i])) { 
            str[j++] = str[i];
        }
    }
    str[j] = '\0'; 

    i = 0;
    while(str[i]!='\0'){
		if(i==0||(str[i-1] == ' '&&str[i]!=' ')){
			str[i] = toupper(str[i]); 
		}
		i++; 
	}  

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);
    return 0;
}

