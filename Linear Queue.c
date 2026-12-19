#include <stdio.h>
#include <stdlib.h>
#define max 5

int front=-1;
int rear=-1;
int q[max];

void insert()
{
  int add_items;
  if (rear==max-1)
  {
    printf("Queue is Full......\n");
  }
  else
  {
    if (front==-1);
    {
      front =0;
    }
    printf("Enter the Element :");
    scanf("%d", &add_items);
    q[++rear]=add_items;
  }
}

void Delete()
{
  if(front==-1 || front>rear)
  {
    printf("Queue is Empty......\n");
    return;
  }
  else
  {
    printf("Element deleted is :%d",q[front]);
    front=front+1;
  }
}

void display()
{
  int i;
  if(front==-1)
    printf("Queue is Empty.....\n");
  else
  {
    for (i=front ; i<=rear ; i++)
      printf("%d\n", q[i]);
  }
}

void main()
{
  int choice;
  while(1)
  {
    printf("\n-----MENU-----");
    printf("\n1. INSERT");
    printf("\n2. DELETE");
    printf("\n3. DISPLAY");
    printf("\n4. EXIT");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
      case 1 : insert();
                break;
      case 2 : Delete();
                break;
      case 3 : display();
                break;
      case 4 : exit(1);
      default: printf("Invalid Choice");
    }
  }
}
