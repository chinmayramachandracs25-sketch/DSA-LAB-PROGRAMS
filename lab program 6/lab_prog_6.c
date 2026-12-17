#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node* createNode(int data) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

struct node* insert(struct node *head, int data) {
    struct node *newNode = createNode(data);

    if (head == NULL)
        return newNode;

    struct node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// Display linked list
void display(struct node *head) {
    struct node *temp = head;

    if (temp == NULL) {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 1. Sort linked list
void sort(struct node *head) {
    struct node *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

// 2. Reverse linked list
struct node* reverse(struct node *head) {
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

// 3. Concatenate two linked lists
struct node* concatenate(struct node *head1,
                         struct node *head2) {
    if (head1 == NULL)
        return head2;

    struct node *temp = head1;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = head2;
    return head1;
}

// 4. Search an element
void search(struct node *head, int key) {
    int position = 1;

    while (head != NULL) {
        if (head->data == key) {
            printf("Element found at position %d\n", position);
            return;
        }

        head = head->next;
        position++;
    }

    printf("Element not found\n");
}

// 5. Count number of nodes
int count(struct node *head) {
    int c = 0;

    while (head != NULL) {
        c++;
        head = head->next;
    }

    return c;
}

int main() {
    struct node *head1 = NULL, *head2 = NULL;
    int choice, n, data, key, i;

    while (1) {
        printf("\n--- SINGLY LINKED LIST MENU ---\n");
        printf("1. Create First List\n");
        printf("2. Create Second List\n");
        printf("3. Sort List\n");
        printf("4. Reverse List\n");
        printf("5. Concatenate Lists\n");
        printf("6. Search Element\n");
        printf("7. Count Nodes\n");
        printf("8. Display List\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                head1 = NULL;
                for (i = 0; i < n; i++) {
                    printf("Enter data: ");
                    scanf("%d", &data);
                    head1 = insert(head1, data);
                }
                break;

            case 2:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                head2 = NULL;
                for (i = 0; i < n; i++) {
                    printf("Enter data: ");
                    scanf("%d", &data);
                    head2 = insert(head2, data);
                }
                break;

            case 3:
                sort(head1);
                printf("List sorted successfully\n");
                display(head1);
                break;

            case 4:
                head1 = reverse(head1);
                printf("List reversed successfully\n");
                display(head1);
                break;

            case 5:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Lists concatenated successfully\n");
                display(head1);
                break;

            case 6:
                printf("Enter element to search: ");
                scanf("%d", &key);
                search(head1, key);
                break;

            case 7:
                printf("Number of nodes = %d\n", count(head1));
                break;

            case 8:
                printf("First List: ");
                display(head1);
                printf("Second List: ");
                display(head2);
                break;

            case 9:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}


