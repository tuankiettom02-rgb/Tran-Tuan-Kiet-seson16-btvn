#include<stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello world!!!";
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);

    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
    }
    printf("So chu cai trong chuoi la: %d\n", count);

    return 0;
}
