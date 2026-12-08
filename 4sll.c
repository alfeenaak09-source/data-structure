#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Create a new node
struct node *createNode(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newnode->data = value;
    newnode->next = NULL;

    return newnode;
}

// Insert at beginning
void insertAtBeginning(int value)
{
    struct node *newnode = createNode(value);

    newnode->next = head;
    head = newnode;

    printf("%d inserted at beginning.\n", value);
}

// Insert at end
void insertAtEnd(int value)
{
    struct node *newnode = createNode(value);

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        struct node *temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("%d inserted at end.\n", value);
}

// Insert at position
void insertAtPosition(int value, int position)
{
    if (position < 1)
    {
        printf("Invalid position!\n");
        return;
    }

    struct node *newnode = createNode(value);

    if (position == 1)
    {
        newnode->next = head;
        head = newnode;

        printf("%d inserted at position %d.\n", value, position);
        return;
    }

    struct node *temp = head;

    for (int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Position out of range!\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;

    printf("%d inserted at position %d.\n", value, position);
}

// Delete at beginning
void deleteAtBeginning()
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    struct node *temp = head;

    head = head->next;

    printf("%d deleted from beginning.\n", temp->data);

    free(temp);
}

// Delete at end
void deleteAtEnd()
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    if (head->next == NULL)
    {
        printf("%d deleted from end.\n", head->data);

        free(head);
        head = NULL;
        return;
    }

    struct node *temp = head;

    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }

    printf("%d deleted from end.\n", temp->next->data);

    free(temp->next);
    temp->next = NULL;
}

// Delete at position
void deleteAtPosition(int position)
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    if (position < 1)
    {
        printf("Invalid position!\n");
        return;
    }

    if (position == 1)
    {
        struct node *temp = head;

        head = head->next;

        printf("%d deleted from position %d.\n", temp->data, position);

        free(temp);
        return;
    }

    struct node *temp = head;

    for (int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL)
    {
        printf("Position out of range!\n");
        return;
    }

    struct node *topdelete = temp->next;

    temp->next = topdelete->next;

    printf("%d deleted from position %d.\n", topdelete->data, position);

    free(topdelete);
}

// Display linked list
void display()
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    struct node *temp = head;

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main function
int main()
{
    int choice, value, position;

    while (1)
    {
        printf("\n--- Singly Linked List ---\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at position\n");
        printf("4. Delete at beginning\n");
        printf("5. Delete at end\n");
        printf("6. Delete at position\n");
        printf("7. Display\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertAtBeginning(value);
                break;

            case 2:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertAtEnd(value);
                break;

            case 3:
                printf("Enter value and position: ");
                scanf("%d %d", &value, &position);
                insertAtPosition(value, position);
                break;

            case 4:
                deleteAtBeginning();
                break;

            case 5:
                deleteAtEnd();
                break;

            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &position);
                deleteAtPosition(position);
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

