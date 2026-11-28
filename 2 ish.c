#include <stdio.h>

int main() {

    char s[200];
    char ch;

    printf("Matn: ");
    fgets(s, sizeof(s), stdin);

    printf("Belgi: ");
    scanf(" %c", &ch);

    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == 'a'){
            s[i] = ch;
        }
    }

    printf("Natija: %s", s);

    return 0;
}
