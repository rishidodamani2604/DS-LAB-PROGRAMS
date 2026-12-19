#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
};

// Global pointer for Stack
struct node *stack_top = NULL;

// Global pointers for Queue
struct node *queue_front = NULL;
struct node *queue_rear = NULL;

// Push operation for Stack
void push(int value)
{
  struct node *newnode = (struct node*)malloc(sizeof(struct node));
  if (newnode == NULL)
  {
    printf("Memory allocation failed!\n");
    return;
  }
  newnode->data = value;
  newnode->next = stack_top;
  stack_top = newnode;
  printf("%d pushed to stack.\n", value);
}

// Pop operation for Stack
int pop()
{
  if (stack_top == NULL)
  {
    printf("Stack Underflow: Stack is empty.\n");
    return -1;
  }
  struct node *temp = stack_top;
  int val = temp->data;
  stack_top = stack_top->next;
  free(temp);
  printf("%d popped from stack.\n", val);
  return val;
}

// Peek operation for Stack
int peek_stack()
{
  if (stack_top == NULL)
  {
    printf("Stack is empty. No top element.\n");
    return -1;
  }
  return stack_top->data;
}

// Display Stack
void display_stack()
{
  if (stack_top == NULL)
  {
    printf("Stack is empty.\n");
    return;
  }
  struct node *current = stack_top;
  printf("Stack elements: ");
  while (current != NULL)
  {
    printf("%d ", current->data);
    current = current->next;
  }
  printf("\n");
}

// Enqueue operation for Queue
void enqueue(int value)
{
  struct node *newnode = (struct node*)malloc(sizeof(struct node));
  if (newnode == NULL)
  {
    printf("Memory allocation failed!\n");
    return;
  }
  newnode->data = value;
  newnode->next = NULL;
  if (queue_front == NULL)
  {
    queue_front = newnode;
    queue_rear = newnode;
  }
  else
  {
    queue_rear->next = newnode;
    queue_rear = newnode;
  }
  printf("%d enqueued to queue.\n", value);
}

// Dequeue operation for Queue
int dequeue()
{
  if (queue_front == NULL)
  {
    printf("Queue Underflow: Queue is empty.\n");
    return -1;
  }
  struct node *temp = queue_front;
  int value = temp->data;
  queue_front = queue_front->next;
  if (queue_front == NULL)
  {
    queue_rear = NULL;
  }
  free(temp);
  printf("%d dequeued from queue.\n", value);
  return value;
}

// Peek operation for Queue
int peek_queue()
{
  if (queue_front == NULL)
  {
    printf("Queue is empty. No front element.\n");
    return -1;
  }
  return queue_front->data;
}

// Display Queue
void display_queue()
{
  if (queue_front == NULL)
  {
    printf("Queue is empty.\n");
    return;
  }
  struct node *current = queue_front;
  printf("Queue elements: ");
  while (current != NULL)
  {
    printf("%d ", current->data);
    current = current->next;
  }
  printf("\n");
}

// Main function
int main()
{
  int option, val, del, p;
  printf("\n***** MAIN MENU *****");
  printf("\n1. Push an element");
  printf("\n2. Pop an element");
  printf("\n3. Peek an element");
  printf("\n4. Display the Stack");
  printf("\n5. Enqueue an element");
  printf("\n6. Dequeue an element");
  printf("\n7. Peek an element");
  printf("\n8. Display the Queue");
  printf("\n9. EXIT\n");
  do
  {
    printf("\nEnter your option: ");
    scanf("%d", &option);
    switch(option)
    {
      case 1:printf("Enter the number to be inserted into stack: ");
              scanf("%d", &val);
              push(val);
              break;
      case 2:del = pop();
              break;
      case 3: p = peek_stack();
              if (p != -1)
                printf("The number peeked is: %d\n", p);
              break;
      case 4: printf("\nThe elements in the stack:\n");
              display_stack();
              break;
      case 5:printf("Enter the number to be inserted in the queue: ");
             scanf("%d", &val);
             enqueue(val);
             break;
      case 6:del = dequeue();
             break;
      case 7:p = peek_queue();
             if (p != -1)
                printf("The number peeked is: %d\n", p);
             break;
      case 8:printf("\nThe elements in the queue:\n");
             display_queue();
             break;
      case 9:printf("\nExiting program...\n");
             break;
      default:printf("\nInvalid option! Please try again.\n");
    }
  } while(option != 9);
  return 0;
}
