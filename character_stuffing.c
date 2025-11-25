#include <stdio.h>

int main() {
	//a-input string,b-stuffed string,u-unstuffed string
    char a[20], b[50], u[50];
    int i = 0, j = 0;

    printf("Enter string:");
    scanf("%s", a);

    b[j++] = 'x';
    b[j++] = 'x';

    while (a[i] != '\0') {
        if (a[i] == 'x' && a[i + 1] == 'x') {
            b[j++] = 'x';
            b[j++] = 'x';
        }
        b[j++] = a[i++];
    }

    b[j++] = 'x';
    b[j++] = 'x';
    b[j] = '\0';

    printf("\nFrame after stuffing:\n%s", b);

    i = j = 0;
    while (b[i] != '\0') {
        if (b[i] == 'x' && b[i + 1] == 'x') i += 2;
        u[j++] = b[i++];
    }
    u[j] = '\0';

    printf("\nUnstuffed data is %s", u);
}

