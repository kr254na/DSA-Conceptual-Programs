#include <stdio.h>
#include <conio.h>
#include <alloc.h>
#include <stdlib.h>
struct stk
{
char data[100];
char *next;
}*top=NULL;
typedef struct stk st;
void push()
{
st* node;
node=(st*)(malloc(sizeof(st)));
printf("Enter the data:");
fflush(stdin);
gets(node->data);
node->next=top;
top=node;
}
void pop()
{
st *node;
if (top==NULL)
printf("Stack is empty\n");
else
{
node=top;
top=top->next;
puts(node->data);
free(node);
}
}
void peek()
{
st* node;
if (top==NULL)
printf("Stack is empty\n");
else
{
node=top;
while(node!=NULL)
{
puts(node->data);
node=node->next;
}
}
}
void main()
{
int c;
clrscr();
while(1)
{
printf("1-PUSH\n");
printf("2-POP\n");
printf("3-PEEK\n");
printf("4-EXIT\n");
scanf("%d",&c);
switch(c)
{
 case 1:
 push();
 break;
 case 2:
 pop();
 break;
 case 3:
 peek();
 break;
 case 4:
 exit(0);
 default:
 printf("INVALID\n");
}
}
getch();
}