#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};

void main()
{
    struct node *start = NULL;
    struct node *newNode;
    struct node *temp;
    int n, i, pos;

    printf("Enter number of Nodes:");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        newNode = (struct node *)malloc(sizeof(struct node));
        printf("Enter the data: ");
        scanf("%d", &newNode->data);
        newNode->next = NULL;
        if (start == NULL)
        {
            start = newNode;
        }
        else
        {
            temp = start;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    temp = start;
    printf("Before inserted \n");
    while (temp != NULL)
    {
        printf("%d ->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter insert data to insert: ");
    scanf("%d", &newNode->data);
    printf("\n Enter the position to be inserted: ");
    scanf("%d", &pos);

    temp = start;
    i = 1;
    while (i < pos - 1)
    {
        temp = temp->next;
        i++;
    }
    newNode->next = temp->next;
    temp->next = newNode;

    printf("After inserted \n");
    while (temp != NULL)
    {
        printf("%d ->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
