#include <ctype.h>
#include <stdio.h>
#include <string.h>
#define MAX 100
char stack[MAX];
int top = -1;

void push(char item) {
    stack[++top] = item;
}
char pop() {
    return stack[top--];
}

int precedence(char ch) {
  switch (ch) {
  case '^':
    return 3;
  case '*':
  case '/':
    return 2;
  case '+':
  case '-':
    return 1;
  default:
    return 0;
  }
}

int main() {
  char infix[100], postfix[100];
  int i, j = 0;
  char symbol;

  printf("Enter infix expression:");
  scanf("%s", infix);

  for (i = 0; infix[i] != '\0'; i++) {
    symbol = infix[i];
    if (isalnum(symbol)) {
      postfix[j++] = symbol;
    } else if (symbol == '(') {
      push(symbol);
    } else if (symbol == ')') {
      while (stack[top] != '(')
        postfix[j++] = pop();
      pop();
    } else {
      while (top != -1 && precedence(stack[top]) >= precedence(symbol))
        postfix[j++] = pop();
      push(symbol);
    }
  }
  while (top != -1)
    postfix[j++] = pop();

  postfix[j] = '\0';

  printf("Potfix Expressio = %s\n", postfix);
}
