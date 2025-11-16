#include <stdio.h>
#include <ctype.h>

#define SIZE 100

char stack[SIZE];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    if (top == -1) return -1;
    return stack[top--];
}

int precedence(char c) {
    if (c == '^')
        return 3;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return 0;
}

void infixToPostfix(char* exp) {
    int i = 0;
    char output[SIZE];
    int pos = 0;
    char ch;
    while (exp[i] != '\0') {
        ch = exp[i];
        if (isalnum(ch)) {
            output[pos++] = ch;
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                output[pos++] = pop();
            pop(); // pop '('
        }
        else {
            while (top != -1 && precedence(stack[top]) >= precedence(ch))
                output[pos++] = pop();
            push(ch);
        }
        i++;
    }
    while (top != -1)
        output[pos++] = pop();
    output[pos] = '\0';
    printf("Postfix Expression : %s\n", output);
}

int main() {
    char exp[] = "A*(B+C)*D";
    printf("Infix Expression : %s\n", exp);
    infixToPostfix(exp);
    return 0;
}
