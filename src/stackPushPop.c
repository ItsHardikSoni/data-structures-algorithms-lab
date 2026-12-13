#include <stdio.h>
#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value) {
  if (top == SIZE - 1) {
    printf("Stack Overflow\n");
  } else {
    top++;
    stack[top] = value;
    printf("%d Pushed into stack \n", value);
  }
}
void pop() {
  if (top == -1) {
    printf("Stack Underflow \n");
  } else {
    printf("%d Popped from stack \n", stack[top]);
    top--;
  }
}

void display() {
  int i;
  if (top == -1) {
    printf("Stack is Empty \n");
  } else {
    printf("Stack element: \n");
    for (i = top; i >= 0; i--) {
      printf("%d \n", stack[i]);
    }
  }
}

int main() {
  int op, value;
  while (1) {
    printf("Choose the operation \n 1. Push \n 2. Pop \n 3. Display \n 4. Exit "
           "\n");
    printf("Enter Operation: ");
    scanf("%d", &op);
    if (op == 1) {
      printf("Enter Element: ");
      scanf("%d", &value);
    }
    switch (op) {
    case 1:
      push(value);
      break;
    case 2:
      pop();
      break;
    case 3:
      display();
      break;
    case 4:
      return 0;
    default:
      printf("Invalid \n");
    }
  }
}
