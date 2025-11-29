#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int size;
    char *str;
    int i;
    printf("Enter the maximum size of the string: ");
    scanf("%d", &size);

    str = (char *)malloc((size + 1) * sizeof(char)); 
    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }


    getchar(); 


    printf("Enter a string: ");
    fgets(str, size + 1, stdin);


    str[strcspn(str, "\n")] = '\0';

    int len = strlen(str);
    printf("Reversed string: ");
    for ( i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    free(str);

    return 0;
}

