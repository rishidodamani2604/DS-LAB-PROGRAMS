#include<stdio.h>
#include<stdlib.h>

struct node
{
  int data;
  struct node *next;
}*head=NULL;

int count()
{
  struct node*temp;
  int i=0;
  temp=head;
  while(temp!=NULL)
  {
    temp=temp->next;
    i++;
  }
  return (i);
}

struct node *create(int value)
{
  struct node *temp;
  temp=(struct node *) malloc (sizeof(struct node));
  if(temp==NULL)
  {
    printf("Memory Allocation Failed..");
  }
  temp->data=value;
  temp->next=NULL;
  return temp;
};

void insert_begin(int value)
{
  struct node *new_node;
  new_node=create(value);
  if(head==NULL)
    head=new_node;
  else
  {
    new_node->next=head;
    head=new_node;
  }
}

void insert_end(int value)
{
  struct node *new_node,*temp;
  new_node=create(value);
  if(head==NULL)
    head=new_node;
  else
  {
    temp=head;
    while(temp->next !=NULL)
      temp=temp->next;
    temp->next=new_node;
  }
}

void insert_pos(int value, int pos)
{
  struct node *new_node,*temp1,*temp2;
  int i,c=1;
  new_node=create(value);
  i=count();
  if(pos==1)
  {
    insert_begin(value);
    return;
  }
  else if(pos>i+1)
  {
    printf("Insertion is not Possible\n");
    return;
  }
  else
  {
    temp1=head;
    while(c<=pos-1 && temp1!=NULL)
    {
      temp2=temp1;
      temp1=temp1->next;
      c++;
    }
    new_node->next=temp2->next;
    temp2->next=new_node;
  }
}

void display()
{
  struct node *temp;
  if(head==NULL)
    printf("List is Empty");
  else
  {
    temp=head;
    while(temp->next!=NULL)
    {
      printf("%d ->", temp->data);
      temp=temp->next;
    }
    printf("%d",temp->data);
  }
}

void main()
{
  int ch,pos,value;
  do
  {
    printf("\n\n1.Insert begin\n2.Insert end\n3.Insert position\n4.display\n5.Exit");
    printf("\nEnter your choice:");
    scanf("%d",&ch);
    switch(ch)
    {
      case 1: printf("Enter the value:");
              scanf("%d",&value);
              insert_begin(value);
              break;
      case 2: printf("Enter the value:");
              scanf("%d",&value);
              insert_end(value);
              break;
      case 3: printf("Enter the value:");
              scanf("%d",&value);
              printf("Enter position you want to insert:");
              scanf("%d",&pos);
              insert_pos(value,pos);
              break;
      case 4: display();
              break;
      case 5: break;
      default: printf("\n Invalid Choice");
    }
  }while(ch!=5);
}
