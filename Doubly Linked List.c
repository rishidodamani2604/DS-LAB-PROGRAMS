#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *prev;
  struct node *next;
}*head = NULL;

struct node *create(int val)
{
  struct node *temp = (struct node *)malloc(sizeof(struct node));
  if(temp==NULL)
  {
    printf("Malloc failed");
    exit(1);
  }
  temp->data=val;
  temp->prev=NULL;
  temp->next=NULL;
  return temp;
};

struct node *insert_end(int val)
{
  struct node *newnode=create(val);
  if(head==NULL)
  {
    head=newnode;
    return head;
  }
  struct node *current=head;
  while(current->next!=NULL)
    current=current->next;
  current->next=newnode;
  newnode->prev=current;
  return head;
};

void insert_left(int new_data, int key_value)
{
  struct node *newnode=create(new_data);
  if(head==NULL)
  {
    head=newnode;
    return;
  }
  struct node *current=head;
  while(current!=NULL && current->data!=key_value)
    current=current->next;
  if(current==NULL)
  {
    printf("Node not found\n");
    free(newnode);
    return;
  }
  newnode->next=current;
  newnode->prev=current->prev;
  if(current->prev!=NULL)
    current->prev->next=newnode;
  else
    head=newnode;
  current->prev=newnode;
}

void delete_spec(int val)
{
  if(head==NULL)
  {
    printf("Empty.\n");
    return;
  }
  struct node *current=head;
  while(current!=NULL && current->data!=val)
    current=current->next;
  if(current==NULL)
  {
    printf("Node not found.\n");
    return;
  }
  if(current->prev!=NULL)
    current->prev->next=current->next;
  else
    head=current->next;
  if(current->next!=NULL)
    current->next->prev=current->prev;
  free(current);
  printf("Deletion completed.\n");
}

void search(int val)
{
  struct node *current=head;
  int pos=0;
  while(current!=NULL && current->data!=val)
  {
    pos++;
    current=current->next;
  }
  if(current==NULL || current->data!=val)
    printf("Not Found\n");
  else
    printf("Found at %d\n",pos+1);
}

void display()
{
  if(head==NULL)
  {
    printf("Empty\n");
    return;
  }
  struct node *current=head;
  while(current!=NULL)
  {
    printf("%d<->",current->data);
    current=current->next;
  }
  printf("NULL\n");
}

void main()
{
  int ch,val,key;
  printf("1.Insert end\n2.Insert left\ n3.Delete Specific Value \n4.Search \n5.Display 	\n6.Exit\n");
  do
  {
    printf("\nEnter your choice: ");
    scanf("%d",&ch);
    switch(ch)
    {
      case 1: printf("Enter value:");
              scanf("%d",&val);
              insert_end(val);
              break;
      case 2: printf("Enter new value and key value:\n");
              scanf("%d %d",&val,&key);
              insert_left(val,key);
              break;
      case 3: printf("Enter value to be deleted:");
              scanf("%d",&val);
              delete_spec(val);
              break;
      case 4: printf("Enter value to be Searched:");
              scanf("%d",&val);
              search(val);
              break;
      case 5: display();
              break;
      case 6: exit(0);
      default:printf("Invalid choice");
    }
  }while(ch!=6);
}
