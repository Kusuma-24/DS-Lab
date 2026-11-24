
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create()
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;
    return newnode;
}

struct node *insert(struct node *head)
{
    struct node *newnode, *temp;

    newnode = create();

    if (head == NULL)
        return newnode;

    temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;

    return head;
}

void display(struct node *head)
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

struct node *sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    return head;
}

struct node *reverse(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *nextnode;

    while (current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    return prev;
}

struct node *concatenate(struct node *head1, struct node *head2)
{
    struct node *temp;

    if (head1 == NULL)
        return head2;

    temp = head1;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    return head1;
}

int main()
{
    struct node *head1 = NULL;
    struct node *head2 = NULL;
    int n, i, ch;

    printf("Enter number of nodes in first list: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        head1 = insert(head1);

    printf("First list: ");
    display(head1);

    do{
        printf("\n1. Sort\n2. Reverse\n3. Concatenate\n4.Exit");
    printf("\nEnter choice: ");
    scanf("%d", &ch);

    switch (ch)
    {
        case 1:
            head1 = sort(head1);
            printf("Sorted list: ");
            display(head1);
            break;

        case 2:
            head1 = reverse(head1);
            printf("Reversed list: ");
            display(head1);
            break;

        case 3:
            printf("Enter number of nodes in second list: ");
            scanf("%d", &n);

            for (i = 0; i < n; i++)
                head2 = insert(head2);

            printf("Second list: ");
            display(head2);

            head1 = concatenate(head1, head2);

            printf("Concatenated list: ");
            display(head1);
            break;

        default:
            printf("Invalid choice\n");
    }

    }while(ch!=4);
    return 0;
}
