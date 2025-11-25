#include <stdio.h>
#include <math.h>

int main() {
    int data[10], ham[10], recv[10];
    int i, j, k, d, p = 0, n, pos = 0;

    // Input number of data bits
    printf("Enter number of data bits: ");
    scanf("%d", &d);

    printf("Enter data bits: ");
    for (i = 0; i < d; i++)
        scanf("%d", &data[i]);

    // Calculate parity bits required
    while (pow(2, p) < (d + p + 1))
        p++;

    n = d + p;   // total bits

    // Initialize all bits of hamming code to 0
    for (i = 1; i <= n; i++)
        ham[i] = 0;

    // Place data bits in non-parity positions
    for (i = 1, j = 0; i <= n; i++) {
        if (i == pow(2, k)) {
            k++;         // skip parity positions
        } else {
            ham[i] = data[j++];
        }
    }

    // Calculate parity bits (even parity)
    for (i = 0; i < p; i++) {
        int posi = pow(2, i);
        int count = 0;

        for (j = posi; j <= n; j += (posi * 2)) {
            for (k = j; k < j + posi && k <= n; k++)
                if (ham[k] == 1)
                    count++;
        }
        ham[posi] = count % 2;   // even parity
    }

    // Display Hamming code
    printf("\nHamming Code: ");
    for (i = 1; i <= n; i++)
        printf("%d ", ham[i]);

    // Error detection
    printf("\n\nEnter received code bits: ");
    for (i = 1; i <= n; i++)
        scanf("%d", &recv[i]);

    // Recalculate parity to check for error
    for (i = 0; i < p; i++) {
        int posi = pow(2, i);
        int count = 0;

        for (j = posi; j <= n; j += (posi * 2)) {
            for (k = j; k < j + posi && k <= n; k++)
                if (recv[k] == 1)
                    count++;
        }

        if (count % 2 != 0)      // parity mismatch ? error
            pos += posi;
    }

    if (pos == 0)
        printf("\nNo error detected.");
    else {
        printf("\nError at position: %d", pos);
        recv[pos] = (recv[pos] == 0) ? 1 : 0;

        printf("\nCorrected Code: ");
        for (i = 1; i <= n; i++)
            printf("%d ", recv[i]);
    }

    return 0;
}

