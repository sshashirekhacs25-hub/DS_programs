#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Stack overflow\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        temp = top;

        printf("Deleted element: %d\n", top->data);

        top = top->next;

        free(temp);
    }
}

void displayStack()
{
    struct node *temp = top;

    if(top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    printf("Stack elements:\n");

    while(temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

void enqueue()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Queue overflow\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue Underflow\n");
    }
    else
    {
        temp = front;

        printf("Deleted element: %d\n", front->data);

        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }
}

void displayQueue()
{
    struct node *temp = front;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    printf("Queue elements:\n");

    while(temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

int main()
{
    int choice, ch;

    while(1)
    {
        printf("\n1. Stack Operations");
        printf("\n2. Queue Operations");
        printf("\n3. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                while(1)
                {
                    printf("\n1. Push");
                    printf("\n2. Pop");
                    printf("\n3. Display Stack");
                    printf("\n4. Back");

                    printf("\nEnter your choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1:
                            push();
                            break;

                        case 2:
                            pop();
                            break;

                        case 3:
                            displayStack();
                            break;

                        case 4:
                            break;

                        default:
                            printf("Wrong choice\n");
                    }

                    if(ch == 4)
                        break;
                }
                break;

            case 2:
                while(1)
                {
                    printf("\n1. Enqueue");
                    printf("\n2. Dequeue");
                    printf("\n3. Display Queue");
                    printf("\n4. Back");

                    printf("\nEnter your choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1:
                            enqueue();
                            break;

                        case 2:
                            dequeue();
                            break;

                        case 3:
                            displayQueue();
                            break;

                        case 4:
                            break;

                        default:
                            printf("Wrong choice\n");
                    }

                    if(ch == 4)
                        break;
                }
                break;

            case 3:
                exit(0);

            default:
                printf("Wrong choice\n");
        }
    }

    return 0;
}
