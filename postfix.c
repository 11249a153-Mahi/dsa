#include <stdio.h>
#include <ctype.h>
#define SIZE 100

int stack[SIZE];
int top = -1;

void push(int val) {
    stack[++top] = val;
}

int pop() {
    return stack[top--];
}

int evaluatePostfix(char* exp) {
    int i = 0;
    char ch;
    int val1, val2;
    while ((ch = exp[i++]) != '\0') {
        if (isdigit(ch))
            push(ch - '0');
        else {
            val2 = pop();
            val1 = pop();
            switch (ch) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }
    return pop();
}

int main() {
    char exp[SIZE];
    printf("Enter postfix expression: ");
    scanf("%s", exp);
    int result = evaluatePostfix(exp);
    printf("Evaluated result: %d\n", result);
    return 0;
}
