#include <stdio.h>
#include <conio.h>
#include <alloc.h>
#define max 2
int arr[max];
int start,end,a,i;
struct queue
{
char data[max];
struct queue *next;
}*front,*rear;
typedef struct queue q;
void insert()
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
void dinsert()
{
q *node,*temp=front;;
printf("Enter the data:");
node=(q*)malloc(sizeof(q));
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
start+=1;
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
front=front->next;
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
clrscr();
start=end=-1;
front=NULL;
rear=NULL;
insert();
insert();
insert();
show();
del();
show();
del();
show();
getch();
}
