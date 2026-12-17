#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter the element: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }
}

void deleteFirst()
{
    struct node *temp;

    if(head == NULL)
        printf("List is empty\n");
    else
    {
        temp = head;
        head = head->next;

        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
}

void deleteEnd()
{
    struct node *temp, *prev;

    if(head == NULL)
        printf("List is empty\n");

    else if(head->next == NULL)
        deleteFirst();

    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = NULL;
        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
}

void deleteSpecified()
{
    struct node *temp, *prev;
    int key;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter element to delete: ");
    scanf("%d", &key);

    if(head->data == key)
    {
        deleteFirst();
        return;
    }

    temp = head;

    while(temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
        printf("Element not found\n");
    else
    {
        prev->next = temp->next;
        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
}

void display()
{
    struct node *temp = head;

    if(head == NULL)
        printf("List is empty\n");
    else
    {
        printf("Linked list: ");

        while(temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int ch;

    while(1)
    {
        printf("\n1. Create");
        printf("\n2. Delete first");
        printf("\n3. Delete specified element");
        printf("\n4. Delete last");
        printf("\n5. Display");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                create();
                break;

            case 2:
                deleteFirst();
                break;

            case 3:
                deleteSpecified();
                break;

            case 4:
                deleteEnd();
                break;

            case 5:
                display();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
