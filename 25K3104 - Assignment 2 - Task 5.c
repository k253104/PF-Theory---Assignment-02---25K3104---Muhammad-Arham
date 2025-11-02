//25K3104
#include <stdio.h>

void encodeMessage(char msg[]) {
    int len = 0, i, j;
    while (msg[len] != '\0') len++;

    for (i = 0, j = len - 1; i < j; i++, j--) {
        char temp = msg[i];
        msg[i] = msg[j];
        msg[j] = temp;
    }

    for (i = 0; i < len; i++) {
        msg[i] = msg[i] ^ (1 << 1);
        msg[i] = msg[i] ^ (1 << 4);
    }

    printf("Encoded: %s\n", msg);
}

void decodeMessage(char msg[]) {
    int len = 0, i, j;
    while (msg[len] != '\0') len++;

    for (i = 0; i < len; i++) {
        msg[i] = msg[i] ^ (1 << 1);
        msg[i] = msg[i] ^ (1 << 4);
    }

    for (i = 0, j = len - 1; i < j; i++, j--) {
        char temp = msg[i];
        msg[i] = msg[j];
        msg[j] = temp;
    }

    printf("Decoded: %s\n", msg);
}

int main() {
    char msg[200];
    int ch;
    while (1) {
        printf("\n1.Encode Message\n2.Decode Message\n3.Exit\n");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Enter message (no spaces): ");
            scanf("%s", msg);
            encodeMessage(msg);
        } else if (ch == 2) {
            printf("Enter encoded message (no spaces): ");
            scanf("%s", msg);
            decodeMessage(msg);
        } else if (ch == 3)
            break;
        else
            printf("Invalid\n");
    }
    return 0;
}

