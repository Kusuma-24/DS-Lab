#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node * prev , *next;
};

struct node *head = NULL;

void create(){
    struct node *newnode , *temp;
    int n , i;
    printf("Enter number of node:");
    scanf("%d" , &n);

    for (int i = 0;i<n;i++){
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data:");
        scanf("%d" , &newnode->data);
        newnode->prev = NULL;
        newnode->next = NULL;

        if(head == NULL){
            head = newnode;
        }else{
            temp = head;
            while(temp->next != NULL){
                temp = temp->next;
            }
            temp->next = newnode;
                newnode->prev = temp;
        }
    }
}

void insertLeft(){
    struct node *newnode , *temp;
    int key;
    printf("Enter the value:");
    scanf("%d" , &key);
    temp = head;
    while(temp != NULL && temp->data != key){
        temp = temp->next;
        if(temp == NULL){
            printf("Node not found\n");
            return ;
        }
    }
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data:");
        scanf("%d" , &newnode->data);
        newnode->prev = temp->prev;
        newnode->next = temp;

    if (temp->prev != NULL){
        temp->prev->next = newnode;
    }else{
    head = newnode;
    }
    temp->prev = newnode;
}

void deleteNode(){
    struct node *temp;
    int key;

    printf("Enter value to delete:");
    scanf("%d" , &key);

    temp = head;
    while(temp!= NULL && temp->data != key){
        temp = temp->next;
    }
    if(temp == NULL){
            printf("Node not found\n");
            return ;
        }

     if(temp->prev != NULL){
            temp->prev->next = temp->next;
        }else{
        head = temp->next;}

    if(temp->next != NULL){
        temp->next->prev = temp->prev;
    }
    free(temp);
}

void display(){
    struct node *temp = head;
    if(head == NULL){
        printf("List is empty");
        return ;
    }
    printf("\nDoubly Linked list:");
    while(temp!= NULL){
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice;
    printf("1 to create a list \n2 to Add to the left \n3 to delete a specific value \n4 to display \n5 to exit ");

    do{
        printf("\nEnter your choice:");
        scanf("%d" ,&choice);

        switch(choice){
        case 1:
            create();
            break;

        case 2:
            insertLeft();
            break;
        case 3:
            deleteNode();
            break;
        case 4:
            display();
            break;
        case 5:
            printf("Exiting..");
            break;
        }

    }while(choice != 5);
}
