#include <stdio.h>
#include <string.h>

void reverse(void)
{
    char s[1000], r[1000];
    int begin, end, count = 0;
    int ch;

    printf("Input a string:\n");

    /* clear leftover newline from previous scanf */
    while ((ch = getchar()) != '\n' && ch != EOF);

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    while (s[count] != '\0')
        count++;

    end = count - 1;

    for (begin = 0; begin < count; begin++) {
        r[begin] = s[end];
        end--;
    }

    r[begin] = '\0';

    printf("%s\n", r);
}
