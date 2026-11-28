#include <stdio.h>
#include <string.h>

int main() {

    char s[100];
    char s_reverse[100];

    scanf("%99s", s);

    int n = strlen(s);

    for(int i = 0; i < n; i++){
        s_reverse[i] = s[n - 1 - i];
    }
    s_reverse[n] = '\0';

    printf("Asl username: %s\n", s);
    printf("Teskari username: %s", s_reverse);

    return 0;
}
