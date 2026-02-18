#include<stdio.h>
#include <stdlib.h>
#include <string.h>
#define max 100
int i,p,j;
struct list
{
char data[max];
struct list *link;
}*start,*end;
struct doublelist
{
  struct doublelist* prev;
  char data[max];
  struct doublelist *next;
}*first,*last;
struct polynomial
{
  int cft;
  int exp;
  struct polynomial *next;
}*head1,*head2,*head3;
typedef struct list ll;
typedef struct doublelist dl;
typedef struct polynomial py;
py* removenode(py* head);
int count()
{
    ll* temp=start;
    int count=0;
    while(temp!=NULL)
    {
	count++;
	temp=temp->link;
    }
    return count;
}
void sort()
{
    ll* temp1=start,*temp2=start;
    char temp[max];
    int c=count();
    int d=0;
    for( i=0;i<c-1;i++)
    {
	for( j=0;j<c-1-i;j++)
	{
	    temp1=start;
	    while(d!=j)
	    {
		temp1=temp1->link;
		d++;
	    }
	    d=0;
	    temp2=temp1->link;
	    if(strcmp(temp1->data,temp2->data)>0)
	    {
		strcpy(temp,temp1->data);
		strcpy(temp1->data,temp2->data);
		strcpy(temp2->data,temp);
	    }
	}
    }
}
void ssort()
{
    ll* temp1=start,*min,*temp2;
    char temp[max];
    while(temp1!=NULL)
    {
      min=temp1;
      temp2=temp1->link;
      while(temp2!=NULL)
      {
        if(strcmp(temp2->data,min->data)<0)
        {
          min=temp2;
        }
        temp2=temp2->link;
      }
      if(strcmp(min->data,temp1->data)!=0)
      {
        strcpy(temp,min->data);
        strcpy(min->data,temp1->data);
        strcpy(temp1->data,temp);
      }
      temp1=temp1->link;
    }
}
void isort()
{
  ll* current=start,*next,*sorted=NULL,*temp;
  while(current!=NULL)
  {
    next=current->link;
    if(sorted==NULL || strcmp(sorted->data,current->data)>=0)
    {
      current->link=sorted;
      sorted=current;
    }
    else
    {
      temp=sorted;
      while(temp->link!=NULL && temp->link->data<current->data)
      temp=temp->link;
      current->link=temp->link;
      temp->link=current;
    }
    current=next;
  }
  start=sorted;
}
ll* middle(ll* s,ll* f)
{
  if(s==NULL)
  return NULL;
  ll* slow=s,*fast=s->link;
  while(fast!=f)
  {
    fast=fast->link;
    if(fast!=f)
    {
    slow=slow->link;
    fast=fast->link;
    }
  }
  return slow;
}
void binsearch()
{
  ll* mid,*head=start,*tail=NULL;
  char element[100];
  ssort();
  printf("Enter the element:");
  fflush(stdin);
  gets(element);
  while(head!=tail)
  {
    mid=middle(head,tail);
    if(strcmp(mid->data,element)==0)
    {
      printf("Element found\n");
      return;
    }
    if(strcmp(mid->data,element)<0)
    head=mid->link;
    if(strcmp(mid->data,element)>0)
    tail=mid;
  }
  printf("Element not found\n");
}
py* createpolynomial(py* head)
{
  while(p!=0)
  {
  py* node,*temp=head;
  node=(py*)malloc(sizeof(py));
  printf("Enter the coefficient:");
  scanf("%d",&node->cft);
  printf("Enter the exponent:");
  scanf("%d",&node->exp);
  node->next=NULL;
  if(head==NULL)
    head=node;
  else
  {
    while(temp->next!=NULL)
    temp=temp->next;
    temp->next=node;
  }
  printf("Press 0 if polynomial is completed:");
  scanf("%d",&p);
  }
  head=removenode(head);
  return head;
}
py* addnode(py* head,int sum,int e)
{
  py *node, *temp=head;
  node=(py*)malloc(sizeof(py));
  if(head==NULL)
  {
    node->cft=sum;
    node->exp=e;
    node->next=NULL;
    head=node;
  }
  else
  {
    while(temp->next!=NULL)
    temp=temp->next;
    temp->next=node;
    node->cft=sum;
    node->exp=e;
    node->next=NULL;
  }
  return head;
}
py* removenode(py* head)
{
  py*temp=head,*ptr=head,*node;
  if(head->cft==0)
      {
      node=head;
      head=head->next;
      }
    while(temp!=NULL)
    {
     if(temp->cft==0)
     {
     ptr->next=temp->next;
     free(temp);
     }
     ptr=temp;
     temp=temp->next;
     }
     return head;
}
  void showpolynomial(py* head)
{
  py*temp=head;
    while(temp!=NULL)
    {
      printf("%d x %d\t",temp->cft,temp->exp);
      temp=temp->next;
    }
    printf("\n");
}
  py* addpolynomial(py*head1, py*head2, py*head3)
  {
    py* temp=head1,*ptr=head2;
    while(temp!=NULL && ptr!=NULL)
    {
      if(temp->exp==ptr->exp)
      {
	head3=addnode(head3,temp->cft+ptr->cft,temp->exp);
	temp=temp->next;
	ptr=ptr->next;
      }
      else if(temp->exp>ptr->exp)
      {
	head3=addnode(head3,temp->cft,temp->exp);
	temp=temp->next;
      }
      else
      {
	head3=addnode(head3,ptr->cft,ptr->exp);
	ptr=ptr->next;
      }
    }
    if(temp==NULL && ptr!=NULL)
    {
      while(ptr!=NULL)
      {
	head3=addnode(head3,ptr->cft,ptr->exp);
	ptr=ptr->next;
      }
    }
    if(ptr==NULL && temp!=NULL)
    {
      while(temp!=NULL)
      {
	head3=addnode(head3,temp->cft,temp->exp);
	temp=temp->next;
      }
    }
    head3=removenode(head3);
    return head3;
  }
  py* remdup(py*);
  py * mulpolynomial(py* head1,py* head2,py*head3)
  {
    py* temp=head1,*ptr=head2;
    while(temp!=NULL)
    {
      while(ptr!=NULL)
      {
	head3=addnode(head3,temp->cft*ptr->cft,temp->exp+ptr->exp);
        ptr=ptr->next;
      }
      temp=temp->next;
      ptr=head2;
    }
    head3=remdup(head3);
    return head3;
  }
  py* remdup(py*head3)
  {
    py*temp=head3,*ptr;
    while(temp->next!=NULL)
  {
    ptr=temp;
    while(ptr->next!=NULL)
    { 
      if(temp->exp==ptr->next->exp)
      {
         temp->cft=temp->cft+ptr->next->cft;
         free(ptr->next);
         ptr->next=ptr->next->next;
         
      }
      else
      ptr=ptr->next;
    }
    temp=temp->next;
  }
  return head3;
  }

  py* subpolynomial(py*head1, py*head2, py*head3)
  {
    py* temp=head1,*ptr=head2;
    while(temp!=NULL && ptr!=NULL)
    {
      if(temp->exp==ptr->exp)
      {
	head3=addnode(head3,temp->cft-ptr->cft,temp->exp);
	temp=temp->next;
	ptr=ptr->next;
      }
      else if(temp->exp>ptr->exp)
      {
	head3=addnode(head3,temp->cft,temp->exp);
	temp=temp->next;
      }
      else
      {
	head3=addnode(head3,-(ptr->cft),ptr->exp);
	ptr=ptr->next;
      }
    }
    if(temp==NULL && ptr!=NULL)
    {
      while(ptr!=NULL)
      {
	head3=addnode(head3,-(ptr->cft),ptr->exp);
	ptr=ptr->next;
      }
    }
    if(ptr==NULL && temp!=NULL)
    {
      while(temp!=NULL)
      {
	head3=addnode(head3,temp->cft,temp->exp);
	temp=temp->next;
      }
    }
    head3=removenode(head3);
    return head3;
  }
void doublycreate()
{
  dl *node;
  node=(dl*)malloc(sizeof(dl));
  printf("Enter the data:");
  fflush(stdin);
  gets(node->data);
  if(first==NULL)
  {
    first=last=node;
    first->prev=NULL;
    first->next=NULL;
  }
  else
  {
   node->prev=last;
   node->next=NULL;
   last->next=node;
   last=node;
  }
}
void cdoublycreate()
{
  dl *node;
  node=(dl*)malloc(sizeof(dl));
  printf("Enter the data:");
  fflush(stdin);
  gets(node->data);
  if(first==NULL)
  {
    first=last=node;
    first->prev=first;
    first->next=first;
  }
  else
  {
   node->prev=last;
   node->next=first;
   last->next=node;
   last=node;
   first->prev=last;
  }
}
void doublyinsert()
{
  dl *node;
  node=(dl*)malloc(sizeof(dl));
  printf("Enter the data:");
  fflush(stdin);
  gets(node->data);
  if(first==NULL)
  {
    first=last=node;
    first->prev=NULL;
    first->next=NULL;
  }
  else
  {
   node->prev=NULL;
   node->next=first;
   first->prev=node;
   first=node;
  }
}
void cdoublyinsert()
{
  dl *node;
  node=(dl*)malloc(sizeof(dl));
  printf("Enter the data:");
  fflush(stdin);
  gets(node->data);
  if(first==NULL)
  {
    first=last=node;
    first->prev=first;
    first->next=first;
  }
  else
  {
   node->prev=last;
   node->next=first;
   first->prev=node;
   last->next=node;
   first=node; 
  }
}
void cdoublydel_beg()
{
dl* node;
if(first==NULL)
{
  printf("No nodes to delete\n");
  return;
}
if(first->next==first)
{
 printf("Deleted element:%s\n",first->data);
 first=last=NULL; 
 return;
}
node=first;
printf("Deleted element:%s\n",first->data);
first=first->next;
first->prev=last;
last->next=first;
free(node);
}
void cdoublydel_end()
{
dl* node;
if(first==NULL)
{
  printf("No nodes to delete\n");
  return;
}
if(first->next==first)
{
 printf("Deleted element:%s\n",first->data);
 first=last=NULL; 
 return;
}
node=last;
printf("Deleted element:%s\n",last->data);
last=last->prev;
last->next=first;
first->prev=last;
free(node);
}
void create() //end
{
ll *node,*temp=start;
printf("Enter the data:");
node=(ll*)malloc(sizeof(ll));
fflush(stdin);
gets(node->data);
node->link=NULL;
if(start==NULL)
{
start=node;
return;
}
while(temp->link!=NULL)
temp=temp->link;
temp->link=node;
}
void insert()//start
{
ll *node;
printf("Enter the data:");
node=(ll*)malloc(sizeof(ll));
fflush(stdin);
gets(node->data);
node->link=start;
start=node;
}
void insertatpos()
{
int pos;
ll* node,*temp=start,*ptr;
node=(ll*)malloc(sizeof(ll));
printf("Enter the data:");
fflush(stdin);
gets(node->data);
printf("Enter the position:");
scanf("%d",&pos);
if(pos<1)
{
printf("INVALID\n");
return;
}
if(pos==1)
{
node->link=start;
start=node;
return;
}
for( i=1;i<pos;i++)
{
ptr=temp;
if(temp==NULL)
 {
   printf("Nodes are less in number\n");
   return;
 }
 temp=temp->link;
}
node->link=temp;
ptr->link=node;
}
void del_beg()
{
ll* node=start;
if(start==NULL)
{
printf("No nodes to delete\n");
return;
}
start=start->link;
printf("Deleted element is:%s\n",node->data);
free(node);
}
void del_end()
{
ll* node=start,*ptr;
if(start==NULL)
{
printf("No nodes to delete\n");
return;
}
if(start->link==NULL)
{
start=NULL;
free(node);
return;
}
while(node->link!=NULL)
{
ptr=node;
node=node->link;
}
printf("Deleted element is:%s\n",node->data);
ptr->link=NULL;
free(node);
}
void del_pos()
{
int pos;
ll* node=start,*ptr;
if(start==NULL)
{
printf("No nodes to delete\n");
return;
}
printf("Enter the node number to delete:");
scanf("%d",&pos);
if(pos<1)
{
printf("INVALID\n");
return;
}
if(pos==1)
{
node=start;
start=start->link;
printf("Deleted element is:%s\n",node->data);
free(node);
return;
}
for(i=1;i<pos;i++)
{
if(node->link==NULL)
{
printf("Nodes are less in number\n");
return;
}
ptr=node;
node=node->link;
}
ptr->link=node->link;
printf("Deleted element is :%s\n",node->data);
free(node);
}
void search()
{
ll* node=start,*ptr;
char e[max];
printf("Enter the data to search:");
fflush(stdin);
gets(e);
if(strcmp(e,start->data)==0)
{
printf("Element found at node 1\n");
return;
}
for( i=1;node!=NULL;i++)
{
ptr=node;
node=node->link;
if(strcmp(ptr->data,e)==0)
{
printf("Found at node %d\n",i);
return;
}
}
printf("Not found\n");
}
void doublysearch()
{
dl* node=first,*ptr;
char e[max];
printf("Enter the data to search:");
fflush(stdin);
gets(e);
if(strcmp(e,first->data)==0)
{
printf("Element found at node 1\n");
return;
}
for( i=1;node!=NULL;i++)
{
ptr=node;
node=node->next;
if(strcmp(ptr->data,e)==0)
{
printf("Found at node %d\n",i);
return;
}
}
printf("Not found\n");
}
void circularsearch()
{
ll* node=start,*ptr;
char e[max];
printf("Enter the data to search:");
fflush(stdin);
gets(e);
if(strcmp(e,start->data)==0)
{
printf("Element found at node 1\n");
return;
}
for( i=1;node!=end;i++)
{
ptr=node;
node=node->link;
if(strcmp(ptr->data,e)==0)
{
printf("Found at node %d\n",i);
return;
}
}
if(strcmp(node->data,e)==0)
{
printf("Found at index %d\n",i);
return;
}
printf("Not found\n");
}
void cdoublysearch()
{
dl* node=first;
char e[max];
printf("Enter the data to search:");
fflush(stdin);
gets(e);
if(strcmp(e,first->data)==0)
{
printf("Element found at node 1\n");
return;
}
for( i=2;node!=last;i++)
{
  node=node->next;
if(strcmp(node->data,e)==0)
{
printf("Found at node %d\n",i);
return;
}
}
printf("Not found\n");
}
void circularcreate() //end
{
ll *node;
printf("Enter the data:");
node=(ll*)malloc(sizeof(ll));
fflush(stdin);
gets(node->data);
if(start==NULL)
{
start=end=node;
node->link=start;
return;
}
end->link=node;
end=node;
end->link=start;
}
void doublyinsert_pos()
{
  int pos;
  dl* node,*temp=first,*ptr;
  node=(dl*)malloc(sizeof(dl));
  printf("Enter the data:");
  fflush(stdin);
  gets(node->data);
  printf("Enter the position:");
  scanf("%d",&pos);
  if(pos<1)
  {
    printf("INVALID");
    return;
  }
  if(pos==1 && first==NULL)
  {
    first=last=node;
    first->prev=NULL;
    first->next=NULL;
    return;
  }
  if(pos==1)
  {
    node->prev=NULL;
    node->next=first;
    first->prev=node;
    first=node;
    return;
  }
  for( i=1;i<pos;i++)
  { 
    if(temp==NULL)
    {
      printf("Nodes are less in number\n");
      return;
    }
    ptr=temp;
    temp=temp->next;
  }
  if(temp==NULL)
  {
    node->prev=ptr;
    node->next=temp;
    ptr->next=node;
    return;
  }
  node->prev=ptr;
  node->next=temp;
  ptr->next=node;
  temp->prev=node;
}
void doublydel_pos()
{
  int pos;
  dl* node,*temp=first,*ptr=first;
  node=(dl*)malloc(sizeof(dl));
  printf("Enter the position:");
  scanf("%d",&pos);
  if(pos<1)
  {
    printf("INVALID\n");
    return;
  }
  if(first==NULL)
  {
    printf("No nodes to delete\n");
    return;
  }
  if(pos==1 && first->next==NULL)
  {
    printf("Deleted element:%s\n",first->data);
    free(first);
    first=last=NULL;
    return;
  }
  if(pos==1)
  {
    node=first;
    printf("Deleted element:%s\n",first->data);
    first=first->next;
    first->prev=NULL;
    free(node);
    return;
  }
  for( i=1;i<pos;i++)
  { 
    ptr=temp;
    temp=temp->next;
     if(temp==NULL)
    {
      printf("Nodes are less in number\n");
      return;
    }
  }
  if(temp->next==NULL)
  {
    ptr->next=NULL;
    last=ptr;
    printf("Deleted element:%s\n",temp->data);
    free(temp);
    return;
  }
  printf("Deleted element:%s\n",temp->data);
  ptr->next=temp->next;
  temp->next->prev=ptr;
  free(temp);
}
void cdoublydel_pos()
{
  int pos,counter=0;
  dl* node,*temp=first,*ptr=first;
  node=(dl*)malloc(sizeof(dl));
  printf("Enter the position:");
  scanf("%d",&pos);
  if(pos<1)
  {
    printf("INVALID\n");
    return;
  }
  if(first==NULL)
  {
    printf("No nodes to delete\n");
    return;
  }
  if(pos==1 && first->next==first)
  {
    printf("Deleted element:%s\n",first->data);
    first=last=NULL;
    return;
  }
  if(pos==1)
  {
    node=first;
    printf("Deleted element:%s\n",first->data);
    first=first->next;
    first->prev=last;
    free(node);
    return;
  }
  for(i=1;i<pos;i++)
  { 
    ptr=temp;
    temp=temp->next;
    if(temp==first)
    counter++;
    
     if(counter==1)
    {
      printf("Nodes are less in number\n");
      return;
    }
  }
  if(temp->next==first)
  {
    ptr->next=first;
    first->prev=ptr;
    last=ptr;
    printf("Deleted element:%s\n",temp->data);
    free(temp);
    return;
  }
  printf("Deleted element:%s\n",temp->data);
  ptr->next=temp->next;
  temp->next->prev=ptr;
  free(temp);
}
void circularinsert()//start
{
ll *node;
printf("Enter the data:");
node=(ll*)malloc(sizeof(ll));
fflush(stdin);
gets(node->data);
if(start==NULL)
{
node->link=start;
start=end=node;
return;
}
node->link=start;
start=node;
end->link=start;
}
void circularinsertatpos()
{
int pos,counter=0;
ll* node,*temp=start,*ptr;
node=(ll*)malloc(sizeof(ll));
printf("Enter the data:");
fflush(stdin);
gets(node->data);
printf("Enter the position:");
scanf("%d",&pos);
if(pos<1)
{
printf("INVALID\n");
return;
}
if(pos==1 && start==NULL)
{
start=end=node;
start->link=start;
return;
}
if(pos!=1 && start==NULL)
{
printf("Nodes are less in number\n");
return;
}
if(pos==1)
{
node->link=start;
end->link=node;
start=node;
return;
}
for( i=1;i<pos;i++)
{
if(temp==end->link)
{
counter++;
}
if(counter==2)
{
printf("Nodes are less in number\n");
return;
}
ptr=temp;
temp=temp->link;
}
node->link=temp;
ptr->link=node;
if(temp==start)
{
end=node;
//end->link=start;
}
}
void cdoublyinsertatpos()
{
int pos,counter=0;
dl* node,*temp=first,*ptr;
node=(dl*)malloc(sizeof(dl));
printf("Enter the data:");
fflush(stdin);
gets(node->data);
printf("Enter the position:");
scanf("%d",&pos);
if(pos<1)
{
printf("INVALID\n");
return;
}
if(pos==1 && first==NULL)
{
first=last=node;
first->next=first;
first->prev=first;
return;
}
if(pos!=1 && first==NULL)
{
printf("Nodes are less in number\n");
return;
}
if(pos==1)
{
node->next=first;
last->next=node;
node->prev=last;
first->prev=node;
first=node;
return;
}
for( i=1;i<pos;i++)
{
if(temp==last->next)
{
counter++;
}
if(counter==2)
{
printf("Nodes are less in number\n");
return;
}
ptr=temp;
temp=temp->next;
}
node->prev=ptr;
node->next=temp;
ptr->next=node;
temp->prev=node;
if(temp==first)
{
last=node;
//end->link=start;
}
}
void del()
{
ll* ptr=start,*temp=start;
char word[max];
printf("Enter the element to be deleted:");
fflush(stdin);
gets(word);
if(strcmp(start->data,word)==0)
{
ptr=start;
start=start->link;
printf("Deleted Element:%s\n",ptr->data);
free(ptr);
return;
}
while(temp!=NULL)
{
if(strcmp(temp->data,word)==0)
{
printf("Deleted element: %s\n",temp->data);
ptr->link=temp->link;
free(temp);
return;
}
ptr=temp;
temp=temp->link;
}
printf("Element not found\n");
}
void doublydel_beg()
{
  dl* node;
  if(first==NULL)
  {
    printf("No nodes to delete\n");
    return;
  }
  if(first->next==NULL)
  {
    printf("Deleted element:%s",first->data);
    first=last=NULL;
    return;
  }
  node=first;
  node->next->prev=NULL;
  printf("Deleted element:%s",node->data);
  free(node);
}
void doublydel_end()
{
  dl* node;
  if(first==NULL)
  {
    printf("No nodes to delete\n");
    return;
  }
  if(first->next==NULL)
  {
    printf("Deleted element:%s",first->data);
    first=last=NULL;
    return;
  }
  node=last;
  node->prev->next=NULL;
  printf("Deleted element:%s",node->data);
  free(node);
}
void circulardel()
{
ll* ptr=start,* temp=start;
char word[max];
printf("Enter the element to be deleted:");
fflush(stdin);
gets(word);
if((strcmp(start->data,word)==0) && (start->link==start))
{
ptr=start;
start=end=NULL;
printf("Deleted Element:%s\n",ptr->data);
free(ptr);
return;
}
if(strcmp(start->data,word)==0)
{
ptr=start;
start=start->link;
end->link=start;
printf("Deleted Element:%s\n",ptr->data);
free(ptr);
return;
}
while(temp!=end)
{
if(strcmp(temp->data,word)==0)
{
printf("Deleted element: %s\n",temp->data);
ptr->link=temp->link;
free(temp);
return;
}
ptr=temp;
temp=temp->link;
}
if(strcmp(end->data,word)==0)
{
ptr->link=start;
printf("Deleted element is: %s",end->data);
free(end);
end=ptr;
end->link=start;
return;
}
printf("Not found\n");
}
void display()
{
 ll* node=start;
 if(start==NULL)
 {
 printf("EMPTY\n");
 return;
 }
 while(node!=NULL)
 {
  printf("%s\t",node->data);
  node=node->link;
 }
 printf("\n");
}
void doublydisplay()
{
 dl* node=first;
 if(first==NULL)
 {
 printf("EMPTY\n");
 return;
 }
 while(node!=NULL)
 {
  printf("%s\t",node->data);
  node=node->next;
 }
 printf("\n");
}
void circulardisplay()
{
 ll* node=start;
 if(start==NULL)
 {
 printf("EMPTY\n");
 return;
 }
 while(node!=end)
 {
  printf("%s\t",node->data);
  node=node->link;
 }
  printf("%s\t",node->data);
 printf("\n");
}
void cdoublydisplay()
{
 dl* node=first;
 if(first==NULL)
 {
 printf("EMPTY\n");
 return;
 }
 while(node!=last)
 {
  printf("%s\t",node->data);
  node=node->next;
 }
  printf("%s\t",node->data);
 printf("\n");
}
int main()
{
int ch,choice,choice2;
char c;
p=1;
menu:
while(1)
{
printf("Enter 1 for singly linked list\n");
printf("Enter 2 for doubly linked list\n");
printf("Enter 3 for circular linked list\n");
printf("Enter 4 for doubly circular linked list\n");
printf("Enter 5 for exit\n");
scanf("%d",&ch);
 switch(ch)  //1
 {
  case 1:       //1
  start=NULL;
  while(1)      //1
  {
  submenu:
  printf("Enter 1 for insertion\n");
  printf("Enter 2 for deletion\n");
  printf("Enter 3 for display\n");
  printf("Enter 4 to linear search\n");
  printf("Enter 5 for polynomial arithmetic\n");
  printf("Enter 6 to return to main menu\n");
  printf("Enter 7 for exit\n");
  printf("Enter 8 for sorting\n");
  printf("Enter 9 for binary search\n");
  scanf("%d",&choice);
  switch(choice)   //2
  {
    case 1:          //2
  while(1)             //2
  {
  printf("Enter B to insert node at beginning\n");
  printf("Enter E to insert node at end\n");
  printf("Enter P to insert node at spcific position\n");
  printf("Enter R to return to submenu:\n");
  printf("Enter X for exit\n");
  fflush(stdin);
  scanf("%c",&c);
   switch(c)          //3
   {
    case 'B':
    insert();
    break;
    case 'E':
    create();
    break;
    case 'P':
    insertatpos();
    break;
    case 'R':
    goto submenu;
    case 'X':
    exit(0);
    default:
    printf("INVALID\n");
   }
   }//WHILE
   break;
    case 2:
	       //2
    while(1)             //2
  {
    if(start==NULL)
   {
    printf("No nodes to delete\n");
    goto submenu;
   }
  printf("Enter B to delete node from beginning\n");
  printf("Enter E to delete node from end\n");
  printf("Enter P to delete node from spcific position\n");
  printf("Enter D to delete node based on data\n");
  printf("Enter R to return to submenu:\n");
  printf("Enter X for exit\n");
  fflush(stdin);
  scanf("%c",&c);
   switch(c)          //3
   {
    case 'B':
    del_beg();
    break;
    case 'E':
    del_end();
    break;
    case 'P':
    del_pos();
    break;
    case 'D':
    del();
    break;
    case 'R':
    goto submenu;
    case 'X':
    exit(0);
    default:
    printf("INVALID\n");
   }
   }//WHILE
    break;
    case 3:               //2
    display();
    break;
    case 4:
    search();
    break;
    case 9:
    binsearch();
    break;
    case 5:
    head1=head2=head3=NULL;
    goback:
    printf("Enter A for addition\n");
    printf("Enter B for subtraction\n");
    printf("Enter C for multiplication\n");
    printf("Enter D to return to main menu\n");
    fflush(stdin);
    scanf("%c",&c);
    switch(c)
    {
      case 'A':

      while(1)
      {
      printf("Enter 1 to input first polynomial\n");
      printf("Enter 2 to input second polynomial\n");
      printf("Enter 3 to display first polynomial\n");
      printf("Enter 4 to display second polynomial\n");
      printf("Enter 5 to add two polynomials\n");
      printf("Enter 6 to print the result\n");
      printf("Enter 7 to go back\n");
      scanf("%d",&choice2);
       switch(choice2)
       {
	case 1:
	p=1;
	head1=createpolynomial(head1);
	break;
	case 2:
	p=1;
	head2=createpolynomial(head2);
	break;
	case 3:
	if(head1==NULL)
	printf("No polynomial is accepted\n");
	else
	showpolynomial(head1);
	break;
	case 4:
	if(head2==NULL)
	printf("No polynomial is accepted\n");
	else
	showpolynomial(head2);
	break;
	case 5:
	if(head1==NULL || head2==NULL)
	printf("Please enter both the polynomials\n");
	else
	head3=addpolynomial(head1,head2,head3);
	break;
	case 6:
	showpolynomial(head3);
	break;
	case 7:
	goto goback;
	default:
	printf("Invalid\n");
    }
      }
	break;
	 case 'B':

      while(1)
      {
      printf("Enter 1 to input first polynomial\n");
      printf("Enter 2 to input second polynomial\n");
      printf("Enter 3 to display first polynomial\n");
      printf("Enter 4 to display second polynomial\n");
      printf("Enter 5 to subtract two polynomials\n");
      printf("Enter 6 to print the result\n");
      printf("Enter 7 to go back\n");
      scanf("%d",&choice2);
       switch(choice2)
       {
	case 1:
	p=1;
	head1=createpolynomial(head1);
	break;
	case 2:
	p=1;
	head2=createpolynomial(head2);
	break;
	case 3:
	if(head1==NULL)
	printf("No polynomial is accepted\n");
	else
	showpolynomial(head1);
	break;
	case 4:
	if(head2==NULL)
	printf("No polynomial is accepted\n");
	else
	showpolynomial(head2);
	break;
	case 5:
	if(head1==NULL || head2==NULL)
	printf("Please enter both the polynomials\n");
	else
	head3=subpolynomial(head1,head2,head3);
	break;
	case 6:
	showpolynomial(head3);
	break;
	case 7:
	goto goback;
	default:
	printf("Invalid\n");
    }
      }
	break;
  case 'C':

      while(1)
      {
      printf("Enter 1 to input first polynomial\n");
      printf("Enter 2 to input second polynomial\n");
      printf("Enter 3 to display first polynomial\n");
      printf("Enter 4 to display second polynomial\n");
      printf("Enter 5 to multiply two polynomials\n");
      printf("Enter 6 to print the result\n");
      printf("Enter 7 to go back\n");
      scanf("%d",&choice2);
       switch(choice2)
       {
	case 1:
	p=1;
	head1=createpolynomial(head1);
	break;
	case 2:
	p=1;
	head2=createpolynomial(head2);
	break;
	case 3:
	if(head1==NULL)
	printf("No polynomial is accepted\n");
	else
	showpolynomial(head1);
	break;
	case 4:
	if(head2==NULL)
	printf("No polynomial is accepted\n");
	else
	showpolynomial(head2);
	break;
	case 5:
	if(head1==NULL || head2==NULL)
	printf("Please enter both the polynomials\n");
	else
	head3=mulpolynomial(head1,head2,head3);
	break;
	case 6:
	showpolynomial(head3);
	break;
	case 7:
	goto goback;
	default:
	printf("Invalid\n");
    }
      }
	break;
	case 'D':
	goto menu;
	default:
	printf("INVALID\n");
    }
    break;
    case 6:                 //2
    goto menu;
    case 7:             //2
    exit(0);
    case 8:
    printf("Enter B for bubble sort\n");
    printf("Enter S for selection sort\n");
    printf("Enter I for insertion sort\n");
    fflush(stdin);
    scanf("%c",&c);
    switch(c)
    {
    case 'B':
    sort();
    break;
    case 'S':
    ssort();
    break;
    case 'I':
    isort();
    break;
    default:
    printf("INVALID\n");
    }
    break;
   default:
   printf("INVALID\n");
  }}
  break;
  case 2:
  first=last=NULL;
   while(1)      //1
  {
  submenu3:
  printf("Enter 1 for insertion\n");
  printf("Enter 2 for deletion\n");
  printf("Enter 3 for display\n");
  printf("Enter 4 to search\n");
  printf("Enter 5 to return to main menu\n");
  printf("Enter 6 for exit\n");
  scanf("%d",&choice);
  switch(choice)   //2
  {
    case 1:          //2
  while(1)             //2
  {
  printf("Enter B to insert node at beginning\n");
  printf("Enter E to insert node at end\n");
  printf("Enter P to insert node at spcific position\n");
  printf("Enter R to return to submenu:\n");
  printf("Enter X for exit\n");
  fflush(stdin);
  scanf("%c",&c);
   switch(c)          //3
   {
    case 'B':
    doublyinsert();
    break;
    case 'E':
    doublycreate();
    break;
    case 'P':
    doublyinsert_pos();
    break;
    case 'R':
    goto submenu3;
    case 'X':
    exit(0);
    default:
    printf("INVALID\n");
   }
   }//WHILE
	 case 2:            //2
    while(1)             //2
  {
    if(first==NULL)
   {
    printf("No more nodes to delete\n");
    goto submenu3;
   }
  printf("Enter B to delete node from beginning\n");
  printf("Enter E to delete node from end\n");
  printf("Enter P to delete node from spcific position\n");
  printf("Enter R to return to submenu:\n");
  printf("Enter X for exit\n");
  fflush(stdin);
  scanf("%c",&c);
   switch(c)          //3
   {
    case 'B':
    doublydel_beg();
    break;
    case 'E':
    doublydel_end();
    break;
    case 'P':
    doublydel_pos();
    break;
    case 'R':
    goto submenu3;
    case 'X':
    exit(0);
    default:
    printf("INVALID\n");
   }
   }//WHILE
	break;
	case 3:
	doublydisplay();
	break;
	case 4:
	doublysearch();
	break;
	case 5:
	goto menu;
	case 6:
	exit(0);
   default:
   printf("INVALID\n");
   }
   }
  case 3:
  start=NULL;
  end=NULL;
  while(1)      //1
  {
  submenu2:
  printf("Enter 1 for insertion\n");
  printf("Enter 2 for deletion\n");
  printf("Enter 3 for display\n");
  printf("Enter 4 to search\n");
  printf("Enter 5 to return to main menu\n");
  printf("Enter 6 for exit\n");
  scanf("%d",&choice);
  switch(choice)   //2
  {
    case 1:          //2
  while(1)             //2
  {
  printf("Enter B to insert node at beginning\n");
  printf("Enter E to insert node at end\n");
  printf("Enter P to insert node at spcific position\n");
  printf("Enter R to return to submenu:\n");
  printf("Enter X for exit\n");
  fflush(stdin);
  scanf("%c",&c);
   switch(c)          //3
   {
    case 'B':
    circularinsert();
    break;
    case 'E':
    circularcreate();
    break;
    case 'P':
    circularinsertatpos();
    break;
    case 'R':
    goto submenu2;
    case 'X':
    exit(0);
    default:
    printf("INVALID\n");
   }
   }//WHILE
	case 2:
  if(start==NULL)
   {
    printf("No nodes to delete\n");
    goto submenu2;
   }
	circulardel();
	break;
	case 3:
	circulardisplay();
	break;
	case 4:
	circularsearch();
	break;
	case 5:
	goto menu;
	case 6:
	exit(0);
   default:
   printf("INVALID\n");
   }
   }
   break;
   case 4:
   first=last=NULL;
   while(1)      //1
  {
  submenu4:
  printf("Enter 1 for insertion\n");
  printf("Enter 2 for deletion\n");
  printf("Enter 3 for display\n");
  printf("Enter 4 to search\n");
  printf("Enter 5 to return to main menu\n");
  printf("Enter 6 for exit\n");
  scanf("%d",&choice);
  switch(choice)   //2
  {
    case 1:          //2
  while(1)             //2
  {
  printf("Enter B to insert node at beginning\n");
  printf("Enter E to insert node at end\n");
  printf("Enter P to insert node at spcific position\n");
  printf("Enter R to return to submenu:\n");
  printf("Enter X for exit\n");
  fflush(stdin);
  scanf("%c",&c);
   switch(c)          //3
   {
    case 'B':
    cdoublyinsert();
    break;
    case 'E':
    cdoublycreate();
    break;
    case 'P':
    cdoublyinsertatpos();
    break;
    case 'R':
    goto submenu4;
    case 'X':
    exit(0);
    default:
    printf("INVALID\n");
   }
   }//WHILE
	 case 2:

    while(1)             //2
  {
    if(first==NULL)
   {
    printf("No more nodes to delete\n");
    goto submenu4;
   }
  printf("Enter B to delete node from beginning\n");
  printf("Enter E to delete node from end\n");
  printf("Enter P to delete node from spcific position\n");
  printf("Enter R to return to submenu:\n");
  printf("Enter X for exit\n");
  fflush(stdin);
  scanf("%c",&c);
   switch(c)          //3
   {
    case 'B':
    cdoublydel_beg();
    break;
    case 'E':
    cdoublydel_end();
    break;
    case 'P':
    cdoublydel_pos();
    break;
    case 'R':
    goto submenu4;
    case 'X':
    exit(0);
    default:
    printf("INVALID\n");
   }
   }//WHILE
	break;
	case 3:
	cdoublydisplay();
	break;
	case 4:
	cdoublysearch();
	break;
	case 5:
	goto menu;
	case 6:
	exit(0);
   default:
   printf("Invalid\n");
   }
  }
  break;
  case 5:              //1
  exit(0);
  default:               //1
  printf("INVALID\n");
 }
 }//outer while
 return 0;
}