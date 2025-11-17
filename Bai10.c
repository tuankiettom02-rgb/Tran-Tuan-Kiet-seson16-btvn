#include<stdio.h>
#include<string.h>

int main(){
    char arr[100];
    int count[200]={0};
    printf("Nhap chuoi:");
    fgets(arr, sizeof(arr), stdin);
    for(int i = 0; i < strlen(arr); i++){
    	count[(unsigned char) arr[i]]++;
    }
    for(int i =0; i < 200; i++){
    	if(count[i] > 0){
    		printf("%c: %d\n", i, count[i]);
    		}
    }
	return 0;
}
		
