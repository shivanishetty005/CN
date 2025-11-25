#include <stdio.h>

int main() {
    char a[100], b[100], u[100];
    int i = 0, j = 0, count = 0;

    printf("Enter the input character string (0s & 1s only):\n");
    scanf("%s", a);

    // ----- BIT STUFFING -----
    while (a[i] != '\0') {
        if (a[i] == '1') {
            while (a[i] == '1' && count < 5) {
                b[j++] = a[i++];
                count++;
            }
            if (count == 5)        // insert 0 after 11111
                b[j++] = '0';
            count = 0;
        }

        else {                    // a[i] == '0'
            b[j++] = a[i++];
        }
    }
    b[j] = '\0';

    printf("\nThe stuffed character string is\n%s", b);

    // ----- BIT UNSTUFFING -----
    i = j = count = 0;
    while (b[i] != '\0') {

        if (b[i] == '1') {
            while (b[i] == '1' && count < 5) {
                u[j++] = b[i++];
                count++;
            }
            if (count == 5)       // skip stuffed 0
                i++;
            count = 0;
        }

        else {                   // b[i] == '0'
            u[j++] = b[i++];
        }
    }
    u[j] = '\0';

    printf("\nThe unstuffed character string is\n%s\n", u);
}

