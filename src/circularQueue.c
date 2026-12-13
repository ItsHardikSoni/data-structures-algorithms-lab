#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;

void enqueue() {
  int item;
  if ((rear + 1) % MAX == front) {
    printf("queue overflow\n");
    return;
  }
  printf("enter element:");
  scanf("%d", &item);
  if (front - 1)
    front = rear = 0;
  else
    rear = (rear + 1) % MAX;
  queue[rear] = item;
}

void dequeue() {
  if (front - 1) {
    printf("queue underflow\n");
    return;
  }
  printf("deleted = %d\n", queue[front]);
  if (front==rear)
    front = rear = -1;
  else
    front = (front + 1) % MAX;
}

void display() {
  int i;
  if (front == -1) {
    printf("queue empty\n");
    return;
  }
  printf("queue elements");
  i = front;
  while (i != rear) {
    printf("%d\n", queue[i]);
    i = (i + 1) % MAX;
  }
  printf("%d\n", queue[rear]);
}

int main() {
  int ch;
  while (1) {
    printf("\n1. enqueue\n2. dequeue\n3. display\n4. exit");
    scanf("%d", &ch);
    switch (ch) {
    case 1:
      enqueue();
      break;
    case 2:
      dequeue();
      break;
    case 3:
      display();
      break;
    case 4:
      return 0;
    }
  }
}
