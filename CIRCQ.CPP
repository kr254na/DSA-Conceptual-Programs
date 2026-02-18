#include <stdio.h>
#include <conio.h>
#include <alloc.h>
#include <stdlib.h>
#define max 5
int arr[max];
int start,end,a,i;
struct queue
{
char data[100];
struct queue *next;
}*front,*rear;
typedef struct queue q;
void insert()
{
if(start==(end+1)%max)
printf("Overflow\n");
else
{
printf("Enter the element:");
scanf("%d",&a);
if(end==-1)
start=end=0;
else
end=(end+1)%max;
arr[end]=a;
}
}
void dinsert()
{
q *temp;
printf("Enter the data:");
temp=(q*)malloc(sizeof(q));
fflush(stdin);
gets(temp->data);
if(front==NULL)
front=rear=temp;
else
{
rear->next=temp;
rear=temp;
}
rear->next=front;
}
void del()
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
start=(start+1)%max;
}
printf("Deleted element is:%d\n",num);
}}
void ddel()
{
q *temp;
if(front==NULL)
{
printf("Underflow\n");
return;
}
temp=front;
if(front==rear)
front=rear=NULL;
else
{
front=front->next;
rear->next=front;
}
printf("Deleted element:%s\n",temp->data);
free(temp);
}
void show()
{
if(start==-1)
{
printf("EMPTY\n");
return;
}
printf("Elements:");
for( i=start;i!=end;i=(i+1)%max)
printf("%d\t",arr[i]);
printf("%d",arr[end]);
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
while(temp->next!=front)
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
clrscr();
start=end=-1;
front=NULL;
rear=NULL;
menu:
printf("1-Static\n");
printf("2-Dynamic\n");
scanf("%d",&ch);
switch(ch)
{
case 1:
while(1)
{
printf("1-INSERT\n");
printf("2-DELETE\n");
printf("3-SHOW\n");
printf("4-Return to main menu\n");
scanf("%d",&c);
switch(c)
{
 case 1:
 insert();
 break;
 case 2:
 del();
 break;
 case 3:
 show();
 break;
 case 4:
 goto menu;
 default:
 exit(0);
}
}
break;
case 2:
while(1)
{
printf("1-INSERT\n");
printf("2-DELETE\n");
printf("3-SHOW\n");
printf("4-Return to main menu\n ");
scanf("%d",&c);
switch(c)
{
 case 1:
 dinsert();
 break;
 case 2:
 ddel();
 break;
 case 3:
 dshow();
 break;
 case 4:
 goto menu;
 default:
 exit(0);
}
}
break;
}
getch();
}
