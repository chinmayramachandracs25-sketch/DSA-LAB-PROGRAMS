#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node *root = NULL;

struct node *insert(struct node *root, int item)
{
    if(root == NULL)
    {
        root = (struct node *)malloc(sizeof(struct node));
        root->data = item;
        root->left = NULL;
        root->right = NULL;
    }
    else if(item < root->data)
        root->left = insert(root->left, item);

    else if(item > root->data)
        root->right = insert(root->right, item);

    else
        printf("Duplicate element\n");

    return root;
}

void create()
{
    int n, i, item;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter the element: ");
        scanf("%d", &item);

        root = insert(root, item);
    }
}

void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if(root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void display(struct node *root, int level)
{
    int i;

    if(root != NULL)
    {
        display(root->right, level + 1);

        for(i = 0; i < level; i++)
            printf("    ");

        printf("%d\n", root->data);

        display(root->left, level + 1);
    }
}

int main()
{
    int ch;

    while(1)
    {
        printf("\n1. Create BST");
        printf("\n2. Inorder");
        printf("\n3. Preorder");
        printf("\n4. Postorder");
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
                printf("Inorder: ");
                inorder(root);
                printf("\n");
                break;

            case 3:
                printf("Preorder: ");
                preorder(root);
                printf("\n");
                break;

            case 4:
                printf("Postorder: ");
                postorder(root);
                printf("\n");
                break;

            case 5:
                if(root == NULL)
                    printf("Tree is empty\n");
                else
                    display(root, 0);
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
