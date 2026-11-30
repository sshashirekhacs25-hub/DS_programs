#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

int count()
{
    struct node *temp = head;
    int i = 0;

    while(temp != NULL)
    {
        i++;
        temp = temp->next;
    }
    return i;
}

struct node *create(int value)
{
    struct node *temp;

    temp = (struct node*)malloc(sizeof(struct node));

    if(temp == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }

    temp->data = value;
    temp->next = NULL;

    return temp;
}

void insert_begin(int value)
{
    struct node *newnode;

    newnode = create(value);
    newnode->next = head;
    head = newnode;
}

void delete_begin()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("Deletion is not possible\n");
    }
    else
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

void delete_end()
{
    struct node *temp1, *temp2;

    if(head == NULL)
    {
        printf("Deletion is not possible\n");
    }
    else if(head->next == NULL)
    {
        free(head);
        head = NULL;
    }
    else
    {
        temp1 = head;

        while(temp1->next != NULL)
        {
            temp2 = temp1;
            temp1 = temp1->next;
        }

        temp2->next = NULL;
        free(temp1);
    }
}

void delete_pos(int pos)
{
    struct node *temp1, *temp2;
    int i, c;

    c = count();

    if(pos < 1 || pos > c)
    {
        printf("Deletion is not possible\n");
        return;
    }

    if(pos == 1)
    {
        delete_begin();
    }
    else
    {
        temp1 = head;

        for(i = 1; i < pos-1; i++)
        {
            temp1 = temp1->next;
        }

        temp2 = temp1->next;
        temp1->next = temp2->next;
        free(temp2);
    }
}

void delete_spec_value(int key)
{
    struct node *temp1, *temp2;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if(head->data == key)
    {
        delete_begin();
        return;
    }

    temp1 = head;

    while(temp1->next != NULL &&
          temp1->next->data != key)
    {
        temp1 = temp1->next;
    }

    if(temp1->next == NULL)
    {
        printf("Key not found\n");
    }
    else
    {
        temp2 = temp1->next;
        temp1->next = temp2->next;
        free(temp2);
    }
}

void display()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("%d\n", temp->data);
    }
}

int main()
{
    int ch, pos, value, key;

    do
    {
        printf("\n1. Insert begin");
        printf("\n2. Delete begin");
        printf("\n3. Delete end");
        printf("\n4. Delete position");
        printf("\n5. Delete key");
        printf("\n6. Display");
        printf("\n7. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter the value: ");
                scanf("%d", &value);
                insert_begin(value);
                break;

            case 2:
                delete_begin();
                break;

            case 3:
                delete_end();
                break;

            case 4:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                delete_pos(pos);
                break;

            case 5:
                printf("Enter key value to delete: ");
                scanf("%d", &key);
                delete_spec_value(key);
                break;

            case 6:
                display();
                break;

            case 7:
                printf("Exiting...");
                break;

            default:
                printf("Your choice is wrong!");
        }

    } while(ch != 7);

    return 0;
}
