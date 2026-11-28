#include <stdio.h>
#include <string.h>

int main() {

    char s[100];
    scanf("%99s", s);

    int n = strlen(s);

    printf("Username uzunligi = %d\n", n);

    if(n > 10){
        printf("Username uzun");
    }
    else{
        printf("Username qisqa");
    }

    return 0;
}