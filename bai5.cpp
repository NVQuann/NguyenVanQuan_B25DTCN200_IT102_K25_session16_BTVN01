#include<stdio.h>
#include<math.h>
#include<string.h> 

int main(){
	char str[] = "hello world";
	
	int count = 0;
	for(int i= 0;i < strlen(str);i++){
		if(i==0||str[i-1]==' '&&str[i]!=' '){
			count++; 
		}
	}  
	printf("So tu trong chuoi la: %d",count); 
}

