#include <stdio.h>
#include <stdlib.h>

typedef struct queue
{
	int data;
	struct queue *next;
}q;

q* enqueue(q* rear);
q* dequeue(q* front);
int isEmpty(q* front);
void display(q* front);

int main(void)
{
	int d;
	q* front = NULL;
	q* rear = NULL;

	while(1){
	printf("type 1 to enqueue\n"
		"type 2 to dequeue\n"
		"type 3 to display\n"
		"type 4 to exit\n"
);
	scanf("%d",&d);
	switch(d)
	{
		case 1:
			rear = enqueue(rear);
			if (front == NULL) front = rear;
			display(front);
			break;
		case 2:
			front = dequeue(front);
			if (front == NULL) rear = front;
			break;
		case 3:
			display(front);
			break;
		case 4:
			exit(0);
		default:
			printf("Invalid command\n");

	}
}
}

int isEmpty(q* front){
	if (front == NULL) return -1;
	return 0;
}

q* enqueue(q* rear)	
{
	q* temp = (q*)malloc(sizeof(q));
	printf("Enter data: ");
	scanf("%d",&temp->data);
	temp->next = NULL;

	if(rear != NULL) rear->next = temp;

	return temp;
}

q* dequeue(q* front)
{
	if (isEmpty(front) == 0)
	{
		q* temp = front;
		front=front->next;
		free(temp);
		display(front);
		return front;
	}
	printf("Queue is empty\n");
	return front;
}

void display(q* front)
{
	if (front!=NULL)
	{
		q* trav = front;
		while (trav != NULL)
		{
			printf("%d ",trav->data);
			trav = trav->next;
		}
		printf("\n");
	}
	else
		printf("Queue is empty\n");
}


