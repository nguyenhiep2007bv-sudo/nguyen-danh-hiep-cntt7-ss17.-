#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main (){
	char str1[100],str2[100];
	int n;
	 
	 while(1){
		printf("\nHay nhap chuoi thu nhat : ");
		fgets(str1,sizeof(str1),stdin);
		str1[strcspn(str1,"\n")] = '\0';
	
		printf("\nHay nhap chuoi thu hai : ");
		fgets(str2,sizeof(str2),stdin);
		str2[strcspn(str2,"\n")]= '\0';
	
		char a[100], b[100];
       	strcpy(a, str1);
       	strcpy(b, str2);

        for (int i = 0; a[i]; i++) {
			a[i] = tolower(a[i]);
		}
        for (int i = 0; b[i]; i++){
			b[i] = tolower(b[i]);
		}
        if (strcmp(a, b) == 0){
            printf("\nKet qua: Giong nhau\n");
    	}
		else{
        	printf("\nKet qua: Khac nhau\n");
		}
      
    }
	
} 


