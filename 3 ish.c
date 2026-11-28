#include <stdio.h>

int main() {

    char s[100];
    int hasDigit = 0;

    scanf("%99s", s);

    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] >= '0' && s[i] <= '9'){
            hasDigit = 1;
        }
    }

    if(hasDigit){
        printf("Nickname qabul qilindi");
    }
    else{
        printf("Nickname ichida raqam yo'q");
    }

    return 0;
}
