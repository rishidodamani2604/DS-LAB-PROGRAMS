#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#define size 2

int q[size];
int front=-1;
int rear=-1;

void enqueue()
{
  int element;
  if((front==rear+1) || (front==0 && rear==size-1))
    printf("Queue is Full.....");
  else
  {
    if (front==-1)
      front=0;
    rear=(rear+1)%size;
    printf("Enter the Element :");
    scanf("%d", &element);
    q[rear]=element;
  }
}

void dequeue()
{
  int ele;
  if(front==-1)
    printf("Queue is Empty...");
  else
  {
    ele=q[front];
    if(front==rear)
    {
      front=-1;
      rear=-1;
    }
    else
      front=(front+1)%size;
    printf("Element deleted is :%d", ele);
  }
}

void display()
{
  int i;
  if(front==-1)
    printf("Queue is Empty...");
  else
  {
    for(i=front;i!=rear;i=(i+1)%size)
      printf("%d\n", q[i]);
    printf("%d", q[i]);
  }
}

void main()
{
  int choice;
  while(1)
  {
    printf("\n-----Menu-----\n");
    printf("1.Insert\n");
    printf("2.Delete\n");
    printf("3.display\n");
    printf("4.Exit\n");
    printf("Enter your choice :");
    scanf("%d",&choice);
    switch(choice)
    {
      case 1: enqueue();
              break;
      case 2: dequeue();
              break;
      case 3: display();
              break;
      case 4: exit(0);
      default: printf("Invalid Choice\n");
    }
  }
}
