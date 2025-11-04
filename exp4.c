/*Write a program to convert a fully parenthesised 
infix expression into a postfix expression. Show 
all the intermediate results in the table format.*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Stack operations
void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

char peek() {
    return stack[top];
}

// Function to convert fully parenthesized infix to postfix
void infixToPostfix(char infix[]) {
    char postfix[MAX];
    int i, k = 0;
    char symbol;

    printf("\n%-10s %-15s %-15s\n", "Symbol", "Stack", "Postfix");
    printf("---------------------------------------------\n");

    for (i = 0; infix[i] != '\0'; i++) {
        symbol = infix[i];

        // Operand → directly to output
        if (isalnum(symbol)) {
            postfix[k++] = symbol;
        }
        // Left parenthesis → push to stack
        else if (symbol == '(') {
            push(symbol);
        }
        // Operator → push to stack
        else if (symbol == '+' || symbol == '-' || symbol == '*' || symbol == '/') {
            push(symbol);
        }
        // Right parenthesis → pop until '('
        else if (symbol == ')') {
            while (top != -1 && peek() != '(') {
                postfix[k++] = pop();
            }
            pop(); // remove '('
        }

        // Display intermediate step
        printf("%-10c %-15s %-15.*s\n", symbol, stack, k, postfix);
    }

    postfix[k] = '\0';
    printf("---------------------------------------------\n");
    printf("Postfix Expression: %s\n", postfix);
}

// Main program
int main() {
    char infix[MAX];

    printf("Enter a fully parenthesized infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix);

    return 0;
}
