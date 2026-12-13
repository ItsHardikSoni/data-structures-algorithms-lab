#include <stdio.h>
#include <stdlib.h>
struct node {
  int data;
  struct node *next;
};

int main() {
  struct node *start = NULL;
  struct node *newNode;
  struct node *temp;
  int n, i;

  printf("Enter number of Nodes:");
  scanf("%d", &n);
  for (i = 1; i <= n; i++) {
    newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter the data: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    if (start == NULL) {
      start = newNode;
    } else {
      temp = start;
      while (temp->next != NULL) {
        temp = temp->next;
      }
      temp->next = newNode;
    }
  }
  temp = start;
  while (temp != NULL) {
    printf("%d ->", temp->data);
    temp = temp->next;
  }
  printf("NULL");
}
