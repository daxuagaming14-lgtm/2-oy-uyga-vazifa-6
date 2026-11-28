#include <stdio.h>
#include <string.h>

int main() {

    char a[100], b[100];

    printf("1-o'yin: ");
    fgets(a, sizeof(a), stdin);

    printf("2-o'yin: ");
    fgets(b, sizeof(b), stdin);

    // fgets oxiridagi '\n' ni olib tashlaymiz
    for(int i = 0; a[i] != '\0'; i++){
        if(a[i] == '\n') a[i] = '\0';
    }
    for(int i = 0; b[i] != '\0'; i++){
        if(b[i] == '\n') b[i] = '\0';
    }

    if(strcmp(a, b) == 0){
        printf("O'yin nomlari bir xil");
    }
    else{
        printf("O'yin nomlari har xil");
    }

    return 0;
}
