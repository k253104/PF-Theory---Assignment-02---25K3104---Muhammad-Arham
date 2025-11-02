//25K3104
#include <stdio.h>

void push(int stack[], int *top, int max) {
    int val;
    if (*top == max - 1)
        printf("Overflow\n");
    else {
        printf("Enter value: ");
        scanf("%d", &val);
        *top = *top + 1;
        stack[*top] = val;
    }
}

void pop(int stack[], int *top) {
    if (*top == -1)
        printf("Underflow\n");
    else {
        printf("Popped: %d\n", stack[*top]);
        *top = *top - 1;
    }
}

void peek(int stack[], int top) {
    if (top == -1)
        printf("Empty\n");
    else
        printf("Top: %d\n", stack[top]);
}

void display(int stack[], int top) {
    int i;
    if (top == -1)
        printf("Empty\n");
    else {
        for (i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
    }
}

int main() {
    int stack[100], top = -1, ch;
    while (1) {
        printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
        scanf("%d", &ch);
        if (ch == 1)
            push(stack, &top, 100);
        else if (ch == 2)
            pop(stack, &top);
        else if (ch == 3)
            peek(stack, top);
        else if (ch == 4)
            display(stack, top);
        else if (ch == 5)
            break;
        else
            printf("Invalid\n");
    }
    return 0;
}

