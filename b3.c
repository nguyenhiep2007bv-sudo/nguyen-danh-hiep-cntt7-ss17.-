#include<stdio.h>
#include<string.h>

int main(){
	char str1[500],str2[100];
	
	printf("Hay nhap chuoi thu nhat : ");
	fgets(str1,sizeof(str1),stdin);
	str1[strcspn(str1,"\n")]='\0';
	
	printf("\nHay nhap chuoi thu hai : ");
	fgets(str2,sizeof(str2),stdin);
	str2[strcspn(str2,"\n")]='\0';	 
	
	strcat(str1,str2);
	printf("\nChuoi sau khi noi la : %s",str1);
}

