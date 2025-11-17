#include <stdio.h>
#include <string.h>
void capitalizeWords(char str[]) {
    int len = strlen(str);
    int newWord = 1;  
    for (int i = 0; i < len; i++) {
        if (isspace(str[i])) {
            newWord = 1;  
        } else if (newWord && isalpha(str[i])) {
            str[i] = toupper(str[i]);  // Vi?t hoa ch? cái d?u
            newWord = 0;
        }
    }
}
int main() {
    char str[] = "hello world"; 
    printf("Chuoi ban dau: %s\n", str);
    capitalizeWords(str);
    printf("Chuoi sau khi viet hoa: %s\n", str);
    return 0;
}
