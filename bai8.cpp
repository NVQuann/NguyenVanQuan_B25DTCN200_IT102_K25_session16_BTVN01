#include<stdio.h>
#include<string.h> 
#include<ctype.h> 
int main(){
	char str[]="hello world";
	
	int i=0;
	while(str[i]!='\0'){
		if(i==0||(str[i-1] == ' '&&str[i]!=' ')){
			str[i] = toupper(str[i]); 
		}
		i++; 
	}   
	printf("Chuoi sau khi format: %s",str); 
}

