/* Postfix Expression Evaluation using Stack */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int stack[100];
int top = -1;

void push(int value) { stack[++top] = value; }
int pop() { return stack[top--]; }

int evaluatePostfix(char postfix[]) {
    int i, operand1, operand2, result;

    for (i = 0; postfix[i] != '\0'; i++) {
        char c = postfix[i];

        if (isdigit(c)) {
            push(c - '0'); /* single-digit operand */
        } else {
            operand2 = pop();
            operand1 = pop();

            switch (c) {
                case '+': result = operand1 + operand2; break;
                case '-': result = operand1 - operand2; break;
                case '*': result = operand1 * operand2; break;
                case '/': result = operand1 / operand2; break;
                case '^': result = (int)pow(operand1, operand2); break;
                default:
                    printf("Invalid operator: %c\n", c);
                    return -1;
            }
            push(result);
        }
    }
    return pop();
}

int main() {
    char postfix[100];

    printf("Enter postfix expression (single-digit operands, e.g., 53+62-*): ");
    scanf("%s", postfix);

    int result = evaluatePostfix(postfix);
    printf("Result = %d\n", result);

    return 0;
}
