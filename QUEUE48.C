#include<conio.h>
#include<stdio.h>
#include <stdlib.h>
#define max 5
#define smax 100
int i,c,ch,y,a,f,r,arr[max],choice;
struct queue
{
 int data;
 struct queue *next;
 }*front,*rear;
struct priorityq
 {
 int priority;
 int no;
 struct priorityq *link;
 }*start,*end;
typedef struct priorityq pq;
typedef struct queue st;
void ins()
{
if(r==max-1)
{
printf("Queue overflow\n");
return;
}
printf("Enter the element to be inserted:");
scanf("%d",&a);
if(f==-1)
{
f+=1;
r+=1;
arr[r]=a;
}
else
{
r+=1;
arr[r]=a;
}
}
void frontins()
{
if(f==0)
{
printf("Queue overflow\n");
return;
}
printf("Enter the element to be inserted:");
scanf("%d",&a);
if(f==-1)
{
f+=1;
r+=1;
arr[f]=a;
}
else
{
f=f-1;
arr[f]=a;
}
}
void add() //priority
{
pq *temp,*node,*ptr;
node=start;
printf("Enter the element to be inserted:");
temp=(pq*)(malloc(sizeof(pq)));
scanf("%d",&temp->no);
printf("Enter the priority of element:");
scanf("%d",&temp->priority);
if(start==NULL || temp->priority<start->priority)
{
temp->link=start;
start=temp;
return;
}
while(temp->priority>=node->priority)
{
if(node==NULL)
{
ptr->link=temp;
temp->link=NULL;
return;
}
ptr=node;
node=node->link;
}
ptr->link=temp;
temp->link=node;
}
void dfrontins()
{
st *temp;
printf("Enter the element to be inserted:");
temp=(st*)(malloc(sizeof(st)));
scanf("%d",&temp->data);
if(front==NULL)
{
front=rear=temp;
front->next=NULL;
return;}
temp->next=front;
front=temp;
}
void dins()
{
st *temp;
st *node=front;
printf("Enter the element to be inserted:");
temp=(st*)(malloc(sizeof(st)));
scanf("%d",&temp->data);
temp->next=NULL;
if(rear==NULL)
  {
  front=temp;
  rear=temp;
  }
  else
  {
  while(node->next!=NULL)
  {
  node=node->next;
  }
  node->next=temp;
  }
  rear=temp;
 }
 void dreardel()
{
 st *temp,*node;
 node=front;
 if(front==NULL)
 {
 printf("Queue is empty\n");
 return;
 }
 if(front==rear)
 front=rear=NULL;
 while(node->next!=NULL)
  {
   temp=node;
   node=node->next ;
  }
  temp->next=NULL;
  rear=temp;
 printf("Element deleted is:%d\n",node->data);
 free(node);
}
void ddel()
{
 st *temp;
 if(front==NULL)
 {
 printf("Queue is empty\n");
 return;
 }
 temp=front;
 front=temp->next;
 printf("Element deleted is:%d\n",temp->data);
 free(temp);
}
void priorddel()
{
 pq *temp;
 if(start==NULL)
 {
 printf("Queue is empty\n");
 return;
 }
 temp=start;
 start=temp->link;
 printf("Element deleted is:%d\n",temp->no);
 free(temp);
}
void priordel()
{
 pq *temp=start,*ptr;
 int p;
 if(start==NULL)
 {
 printf("Queue is empty\n");
 return;
 }
 printf("Enter the priority of the element to be deleted:");
 scanf("%d",&p);
 if(start->priority==p)
 {
 start=start->link;
 printf("Element deleted is:%d\n",temp->no);
 free(temp);
 return;
 }
 while(temp!=NULL)
 {
 if(temp->priority==p)
 {
 ptr->link=temp->link;
 printf("Element deleted is:%d\n",temp->no);
 free(temp);
 return;
 }
 else
 {
 ptr=temp;
 temp=temp->link;
 }
 }
 printf("Element with given priority not found\n");
}
void del()
{
if(f==-1 && r==-1)
{
printf("Queue is empty\n");
return;
}
if(f==r)
{
printf("Deleted element is %d\n",arr[f]);
f=-1;
r=-1;
}
else
{
printf("Deleted element is %d\n",arr[f]);
f+=1;
}
}
void reardel()
{
if(f==-1)
{
printf("Queue is empty\n");
return;
}
if(f==r)
{
printf("Deleted element is %d\n",arr[r]);
f=-1;
r=-1;
}
else
{
printf("Deleted element is %d\n",arr[r]);
r--;
}
}
void peek()
{
if(f==-1 && r==-1)
{
printf("Queue is empty\n");
return;
}
printf("Elements of Queue are:\n");
for( i=f;i<=r;i++)
{
printf("%d\t",arr[i]);
}
printf("\n");
}
void cirins()
{
if(f==(r+1)%max)
printf("Circular queue overflow\n");
else
{
printf("Enter the element to be inserted:");
scanf("%d",&a);
if(f==-1)
f=r=0;
else
r=(r+1)%max;
arr[r]=a;
}
}
void cirdins()
{
st *temp;
st* node=front;
printf("Enter the element to be inserted:");
temp=(st*)malloc(sizeof(st));
scanf("%d",&temp->data);
if(front==NULL)
front=rear=temp;
else
while(node->next!=front)
{
node=node->next;
}
node->next=temp;
rear=temp;
rear->next=front;
}
void cirddel()
{
st* temp;
if(front==NULL)
{
printf("Queue underflow\n");
return;
}
else
{     temp=front;
  if(front==rear)
  {
  front=NULL;
  rear=NULL;
  }
  else
 {
  front=front->next;
  rear->next=front;
  }
printf("Deleted element is :%d\n",temp->data);
free(temp);
}
}
void cirdpeek()
{
st* node;
if(front==NULL)
{
printf("Queue is empty\n");
return;
}
printf("Elements of Queue are:\n");
node=front;
while(node->next!=front)
{
printf("%d\t",node->data);
node=node->next;
}
printf("%d\t",node->data);
printf("\n");
}
void cirdel()
{
if(f==-1)
printf("Queue underflow\n");
else
{
a=arr[f];
if(f==r)
 {
 f =-1;
 r=-1;
 }
else
f=(f+1)%max;
printf("Deleted element is :%d\n",a);
}
}
void cirpeek()
{
if(f==-1 && r==-1)
{
printf("Queue is empty\n");
return;
}
printf("Elements of Queue are:\n");
for( i=f;i!=r;i=(i+1)%max)
{
printf("%d\t",arr[i]);
}
printf("%d",arr[r]);
printf("\n");
}
void dpeek()
{
st* node;
if(front==NULL)
{
printf("Queue is empty\n");
return;
}
printf("Elements of Queue are:\n");
node=front;
while(node->next!=NULL)
{
printf("%d\t",node->data);
node=node->next;
}
printf("%d\t",node->data);
printf("\n");
}
void prioritypeek()
{
pq* node;
if(start==NULL)
{
printf("Queue is empty\n");
return;
}
printf("Elements of Queue are:\n");
node=start;
while(node->link!=NULL)
{
printf("%d [%d]\t",node->no,node->priority);
node=node->link;
}
printf("%d [%d]\t",node->no,node->priority);
printf("\n");
}
void main()
{
y=1;
clrscr();
do
{
menu:
printf("\nEnter 1 for static implementation");
printf("\nEnter 2 for dynamic implementation");
printf("\nEnter 3 for application");
printf("\nEnter 4 for exit\n");
scanf("%d",&ch);
switch(ch) //outer switch
{
case 1:

printf("Enter 1 for simple queue\n");
printf("Enter 2 for circular queue\n");
printf("Enter 3 for dequeue\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&choice);
switch(choice)
{
case 1://simple
f=-1;
r=-1;
while(1) //nested while
{
printf("Enter 1 for INSERT\n");
printf("Enter 2 for DELETE	\n");
printf("Enter 3 for DISPLAY\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
ins();
break;
case 2:
del();
break;
case 3:
//printf("%d",front);
//printf("%d",rear);
peek();
break;
case 4:
goto menu;
default:
printf("INVALID\n");
} }
case 2://circular static
f=-1;
r=-1;
while(1) //nested while
{
printf("Enter 1 for INSERT\n");
printf("Enter 2 for DELETE	\n");
printf("Enter 3 for DISPLAY\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
cirins();
break;
case 2:
cirdel();
break;
case 3:
cirpeek();
break;
case 4:
goto menu;
default:
printf("INVALID\n");
} }
break;
case 3: // static dequeue
f=-1;
r=-1;
while(1) //nested while
{
printf("Enter 1 for INSERTION from front end\n");
printf("Enter 2 for INSERTION from rear end\n");
printf("Enter 3 for DELETION from front end\n");
printf("Enter 4 for DELETION from rear end\n");
printf("Enter 5 to display \n");
printf("Enter 6 to go to main menu\n");
printf("Enter 7 to exit\n");
scanf("%d",&c);
switch(c)
{
case 1:
frontins();
break;
case 2:
ins();
break;
case 3:
del();
break;
case 4:
reardel();
break;
case 5:
peek();
break;
case 6:
goto menu;
case 7:
exit(0);
default:
printf("INVALID\n");
} }
break;
case 4:
goto menu;
default:
printf("INVALID \n");
}
break;
default:
printf("Invalid\n");
break; //for outer switch
case 2://dynamic
printf("Enter 1 for simple queue\n");
printf("Enter 2 for circular queue\n");
printf("Enter 3 for dequeue\n");
printf("Enter 4 for priority queue\n");
printf("Enter 5 to return to main menu\n");
scanf("%d",&choice);
switch(choice)
{
case 1:
front=NULL;
rear=NULL;
while(1) //nested while
{
printf("Enter 1 for INSERT\n");
printf("Enter 2 for DELETE	\n");
printf("Enter 3 for DISPLAY\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
dins();
break;
case 2:
ddel();
break;
case 3:
//printf("%d",front);
//printf("%d",rear);
dpeek();
break;
case 4:
goto menu;
default:
printf("INVALID\n");
} }
break;
case 2://dy circ
front=NULL;
rear=NULL;
while(1) //nested while
{
printf("Enter 1 for INSERT\n");
printf("Enter 2 for DELETE	\n");
printf("Enter 3 for DISPLAY\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
cirdins();
break;
case 2:
cirddel();
break;
case 3:
cirdpeek();
break;
case 4:
goto menu;
default:
printf("INVALID\n");
} }
break;
case 3://dynamic dequeue
front=NULL;
rear=NULL;
while(1) //nested while
{
printf("Enter 1 for INSERT from front end\n");
printf("Enter 2 for DELETE from front end\n");
printf("Enter 3 for INSERT from rear end\n");
printf("Enter 4 for DELETE from rear end\n");
printf("Enter 5 for DISPLAY\n");
printf("Enter 6 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
dfrontins();
break;
case 2:
ddel();
break;
case 3:
dins();
break;
case 4:
dreardel();
break;
case 5:
//printf("%d",front);
//printf("%d",rear);
dpeek();
break;
case 6:
goto menu;
default:
printf("INVALID\n");
} }
break;
case 4:
start=NULL;
end=NULL;
while(1) //nested while
{
printf("Enter 1 for INSERT\n");
printf("Enter 2 for DELETE	\n");
printf("Enter 3 for DISPLAY\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
add();
break;
case 2:
priordel();
break;
case 3:
prioritypeek();
break;
case 4:
goto menu;
default:
printf("INVALID\n");
} }
break;

case 5:
goto menu;
default:
printf("INVALID..\n");    }
//case 4:
//goto menu;
//default:
//printf("Invalid\n");

break;
case 3:
printf("Application\n");
break;
case 4:
exit(0);
//default:
//printf("INVALID\n");
}
printf("Enter 1 to continue:");
scanf("%d",&y);
}while(y==1);
}