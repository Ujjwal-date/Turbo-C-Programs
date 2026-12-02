#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *last = NULL;

void insert()
{
    struct Node *newNode;
    int value;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if(newNode == NULL)
    {
        printf("Memory allocation failed.");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    newNode->data = value;

    if(last == NULL)
    {
        last = newNode;
        newNode->next = newNode;
    }
    else
    {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }

    printf("Node inserted.");
}

void deleteNode()
{
    struct Node *temp;

    if(last == NULL)
    {
        printf("List is empty.");
        return;
    }

    temp = last->next;

    if(temp == last)
        last = NULL;
    else
        last->next = temp->next;

    printf("Deleted element: %d", temp->data);

    free(temp);
}

void display()
{
    struct Node *temp;

    if(last == NULL)
    {
        printf("List is empty.");
        return;
    }

    temp = last->next;

    printf("\nCircular List: ");

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while(temp != last->next);

}

void main()
{
    int choice;

    do
    {
        printf("\n\n1.Insert");
        printf("\n2.Delete");
        printf("\n3.Display");
        printf("\n4.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: insert(); break;
            case 2: deleteNode(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice.");
        }

    } while(choice != 4);

    while(last != NULL)
        deleteNode();
}
