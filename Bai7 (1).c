#include <string.h>

int main() {
    char str[] = "Nanhg1237#^/.com";
    int chuCai = 0, chuSo = 0, specialChar = 0;

    printf("Chuoi da khai bao: %s\n", str);

    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            chuCai++;
        }
        else if (str[i] >= '0' && str[i] <= '9') {
            chuSo++;
        }
        else if (str[i] != ' ') {
            specialChar++;
        }
    }

    printf("So ky tu la chu cai: %d\n", chuCai);
    printf("So ky tu la chu so: %d\n", chuSo);
    printf("So ky tu dac biet: %d\n", specialChar);

    return 0;
}
