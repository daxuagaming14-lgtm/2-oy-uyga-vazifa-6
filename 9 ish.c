#include <stdio.h>

int main() {

    char s[100];
    int count[256] = {0};

    scanf("%99s", s);

    for(int i = 0; s[i] != '\0'; i++){
        count[(unsigned char)s[i]]++;
    }

    // Harflar so'zda uchragan tartibda chiqadi
    for(int i = 0; s[i] != '\0'; i++){
        unsigned char c = s[i];
        if(count[c] > 0){
            printf("%c - %d ta\n", c, count[c]);
            count[c] = 0;
        }
    }

    return 0;
}
