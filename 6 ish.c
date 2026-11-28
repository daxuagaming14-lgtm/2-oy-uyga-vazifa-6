#include <stdio.h>

int main() {

    char s[200];

    fgets(s, sizeof(s), stdin);

    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == 'a'){
            s[i] = 'A';
        }
    }

    printf("Natija: %s", s);

    return 0;
}
