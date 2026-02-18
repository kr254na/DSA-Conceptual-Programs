#include <stdio.h>
#include <conio.h>
#include <alloc.h>
#include <stdlib.h>
#define max 5
int arr[max],start,end,a,i;
struct deq
{
char data[100];
struct deq *next;
}*front,*rear;
typedef struct deq q;
void rinsert()
{
if(end==max-1)
printf("Overflow\n");
else
{
printf("Enter the element:");
scanf("%d",&a);
if(end==-1)
start=end=0;
else
end+=1;
arr[end]=a;
}
}
void finsert()
{
if(start==0)
printf("Overflow\n");
else
{
printf("Enter the element:");
scanf("%d",&a);
if(end==-1)
start=end=0;
else
arr[--start]=a;
}
}
void drinsert()
{
q *node,*temp=front;;
printf("Enter the data:");
node=(q*)malloc(sizeof(q));
fflush(stdin);
gets(node->data);
node->next=NULL;
if(front==NULL)
{
front=rear=node;
return;
}
while(temp->next!=NULL)
temp=temp->next;
temp->next=node;
rear=node;
}
void dfinsert()
{
q *node;
printf("Enter the data:");
node=(q*)malloc(sizeof(q));
fflush(stdin);
gets(node->data);
node->next=front;
if(front==NULL)
{
front=rear=node;
return;
}
front=node;
}
void fdel()
{ int num;
if(start==-1)
printf("Underflow\n");
else
{
if(start==end)
{
num=arr[start];
start=end=-1;
}
else
{
num=arr[start];
start+=1;
}
printf("Deleted element is:%d\n",num);
}}
void rdel()
{ int num;
if(start==-1)
printf("Underflow\n");
else
{
if(start==end)
{
num=arr[start];
start=end=-1;
}
else
{
num=arr[end];
end--;
}
printf("Deleted element is:%d\n",num);
}}
void dfdel()
{
q *temp;
if(front==NULL)
{
printf("Underflow\n");
return;
}
temp=front;
front=front->next;
printf("Deleted element:%s\n",temp->data);
free(temp);
}
void drdel()
{
q *temp=front,*node=rear;
if(front==NULL)
{
printf("Underflow\n");
return;
}
if(front->next==NULL)
{
node=front;
front=rear=NULL;
}
else
{
while(temp->next!=rear)
temp=temp->next;
temp->next=NULL;
rear=temp;
}
printf("Deleted element:%s\n",node->data);
free(node);
}
void show()
{
if(start==-1)
{
printf("EMPTY\n");
return;
}
printf("Elements:");
for( i=start;i<=end;i++)
printf("%d\t",arr[i]);
printf("\n");
}
void dshow()
{
q* temp=front;
if(front==NULL)
{
printf("Underflow\n");
return;
}
while(temp->next!=NULL)
{
printf("%s\t",temp->data);
temp=temp->next;
}
printf("%s\t",temp->data);
printf("\n");
}
void main()
{
int c,ch;
start=end=-1;
front=NULL;
rear=NULL;
clrscr();
menu:
printf("1-Static\n");
printf("2-Dynamic\n");
scanf("%d",&ch);
switch(ch)
{
case 1:
while(1)
{
printf("1-INSERT from rear\n");
printf("2-DELETE from front\n");
printf("3-SHOW\n");
printf("4-Return to main menu\n");
printf("5- INSERT from front\n");
printf("6- DELETE from rear\n");
scanf("%d",&c);
switch(c)
{
 case 1:
 rinsert();
 break;
 case 2:
 fdel();
 break;
 case 3:
 show();
 break;
 case 4:
 goto menu;
 case 5:
 finsert();
 break;
 case 6:
 rdel();
 break;
 default:
 exit(0);
}
}
break;
case 2:
while(1)
{
printf("1-INSERT from rear\n");
printf("2-DELETE from front\n");
printf("3-SHOW\n");
printf("4-Return to main menu\n");
printf("5- INSERT from front\n");
printf("6- DELETE from rear\n");
scanf("%d",&c);
switch(c)
{
 case 1:
 drinsert();
 break;
 case 2:
 dfdel();
 break;
 case 3:
 dshow();
 break;
 case 4:
 goto menu;
 case 5:
 dfinsert();
 break;
 case 6:
 drdel();
 break;
 default:
 exit(0);
}
}
break;
}
getch();
}
