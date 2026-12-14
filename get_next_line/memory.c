#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#include <stdlib.h>
#include <string.h>

int main(void)
{
    char *pp;

    pp = malloc(2);
    strcpy(pp, "HELLO WORLD");
    free(pp);
    return (0);
}

// int main(void)
// {
//     char *pp;

//     pp = malloc(6);
//     strcpy(pp, "HELLO");

//     free(pp);

//     printf("%s\n", pp);
//     return (0);
// }