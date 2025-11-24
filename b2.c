#include<stdio.h>
#include<string.h>
#include<ctype.h>

void input(char str[]);
 
int main(){
	char str[100];
	int n;
	
	input(str);
	
	while(1){
		printf("\n|------Menu------|");
		printf("\n|1.In hoa        |");
		printf("\n|2.In thuong     |");
		printf("\n|3.Thoat         |");
		printf("\n|________________|");
		
		printf("\nHay nhap lua chon : ");
		scanf("%d",&n);
		
		switch(n){
			case 1 :
				for(int i=0;i<strlen(str);i++){
					str[i]=toupper(str[i]);
				}		
				printf("\nChuoi theo in hoa la %s",str);
				break;
				
			case 2 :
				for(int i=0;i<strlen(str);i++){
					str[i]=tolower(str[i]);
				}
				printf("\nChuoi theo in thuong la %s",str);
				break;
				
			case 3 :
				return 0;
				
			default:
				printf("\nChuc nang khong hop le nhap lai.");
		}
	}
	
}
void input(char str[]){
	
	printf("\nHay nhap 1 chuoi ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]='\0';
	
	printf("\nChuoi vua nhap la %s",str);	
}

