#include <stdio.h>

int main() {

    char s[100];
    int length = 0;
    int hasSpace = 0;

    fgets(s, sizeof(s), stdin);

    for(int i = 0; s[i] != '\0' && s[i] != '\n'; i++){
        length++;

        if(s[i] == ' '){
            hasSpace = 1;
        }
    }

    if(length >= 5 && !hasSpace){
        printf("Username to'g'ri");
    }
    else{
        printf("Username noto'g'ri");
    }

    return 0;
}
