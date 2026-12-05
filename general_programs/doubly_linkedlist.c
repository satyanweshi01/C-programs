#include <stdio.h>
#include <stdlib.h>

typedef struct dnode
{
    int data;
    struct dnode *pre;
    struct dnode *next;
}dnode;


int createLinkedlist(dnode* storage[],int elementCount);

int main()
{
    dnode* headlist[100];
    int linkedlistCount = 0,ch=0;

    while(1) 
    {
        printf(
            "Type 1 to create a new linkedlist"
        );
        scanf("%d",&ch);


        switch(ch){
            case 1:
                linkedlistCount = createLinkedlist(headlist,linkedlistCount);
                break;
            default:
                printf("Invalid command");
    }
    };

    return 0;
}
int createLinkedlist(dnode* storage[],int elementCount)
{
    dnode* head = NULL;
    storage[elementCount] = head;
    elementCount++;
    return elementCount;
}