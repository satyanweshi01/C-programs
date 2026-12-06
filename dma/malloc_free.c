#include <stdio.h>
#include <stdlib.h>

int main()
{
    char* s = malloc(100);
    printf("Enter your name:");
    scanf("%s",s);

    printf("First character: %c\n",*s);
    printf("First character: %c\n",s[0]);

    printf("Hello %s\n",&*s); // this gives address of the first character
    printf("Hello %p\n",s); // s is the pointer
    printf("Hello %c\n",*s); // first character


    free(s);
    return 0;
}