#include <stdio.h>

int main() {

    char s[200];
    int spaces = 0;

    fgets(s, sizeof(s), stdin);

    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == ' '){
            spaces++;
        }
    }

    printf("Bo'sh joylar soni = %d\n", spaces);
    printf("So'zlar soni = %d", spaces + 1);

    return 0;
}
