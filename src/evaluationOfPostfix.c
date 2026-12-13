#include <ctype.h>
#include <stdio.h>
#include <string.h>
#define MAX 100
int stack[MAX];
int top = -1;

void push(int value) { stack[++top] = value; }

int pop() { return stack[top--]; }

int main() {
  char postfix[100];
  int i, op1, op2, result;

  printf("Enter a valid postfix Expression:");
  scanf("%s", postfix);

  for (i = 0; postfix[i] != '\0'; i++) {
    if (isdigit(postfix[i])) {
      push(postfix[i] - '0');
    } else {
      op2 = pop();
      op1 = pop();

      switch (postfix[i]) {
      case '+':
        push(op1 + op2);
        break;
      case '-':
        push(op1 - op2);
        break;
      case '*':
        push(op1 * op2);
        break;
      case '/':
        push(op1 / op2);
        break;
      case '%':
        push(op1 % op2);
        break;
      case '^': {
        int power = 1, j;
        for (j = 1; j <= op2; j++)
          power *= op1;
        push(power);
        break;
      }
      default:
        printf("Invalid operator\n");
        return 0;
      }
    }
  }
  result = pop();

  printf("Result=%d\n", result);
}
