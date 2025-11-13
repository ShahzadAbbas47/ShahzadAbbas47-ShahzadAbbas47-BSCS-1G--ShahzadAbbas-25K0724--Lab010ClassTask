#include <stdio.h>
#include <string.h>
int main(){
	
	char word[4][10]={
	"APPLE",
	"Grapes",
	"Banana",
	"Oranges"};
	for(int i=0;i<4;i++){
		
		if(strcmp(word[i], "Grapes")==0){
			strcpy(word[i], "Cactus");
		}
		
		if(strcmp(word[i], "APPLE")==0){
			for(int j=0; j<strlen(word[i]);j++){
				printf(" %c", word[i][j]);
			}
			printf("\n");
		}else{
		puts(word[i]);
		printf("%d\n", strlen(word[i]));
		}
	}
	return 0;
}
