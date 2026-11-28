#include <stdio.h>
#include <string.h>

int main() {

    char name[50], hobby[100], bio[300];

    printf("Ism: ");
    fgets(name, sizeof(name), stdin);

    printf("Sevimli mashg'ulot: ");
    fgets(hobby, sizeof(hobby), stdin);

    // fgets oxiridagi '\n' ni olib tashlaymiz
    for(int i = 0; name[i] != '\0'; i++){
        if(name[i] == '\n') name[i] = '\0';
    }
    for(int i = 0; hobby[i] != '\0'; i++){
        if(hobby[i] == '\n') hobby[i] = '\0';
    }

    strcpy(bio, "Salom! Mening ismim ");
    strcat(bio, name);
    strcat(bio, ". Men ");
    strcat(bio, hobby);
    strcat(bio, "ni yoqtiraman.");

    printf("%s", bio);

    return 0;
}
